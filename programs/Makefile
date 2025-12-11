all:
	gcc bof.c -o bof
	gcc bof2.c -o bof2
	gcc bof2.c -o bof2-nosp -fno-stack-protector
	gcc fs.c -o fs -m32
	gcc fs.c -o fs-64
	gcc tso.c -o tso -lpthread

clean:
	rm -f bof bof2 bof2-nosp fs fs-64 tso
