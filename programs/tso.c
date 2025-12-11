// How to compile:
// sudo apt-get install gcc-multilib
// gcc tso.c -o tso -lpthread

#include <pthread.h>
#include <stdio.h>

unsigned int v1;
unsigned int v2;

void *thread1(void *x) {
    unsigned int d;

    v1 = 1;
    d = v2;
    printf("Thread 1: v2=%d\n", d);	
}

void *thread2(void *x) {
    unsigned int d;

    v2 = 1;
    d = v1;
    printf("Thread 2: v1=%d\n", d);
}

int main(int argc, char *argv[]) {
    pthread_t t1, t2;

    v1 = 0;
    v2 = 0;

    pthread_create(&t1, NULL, thread1, NULL);
    pthread_create(&t2, NULL, thread2, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    return 0;
}

