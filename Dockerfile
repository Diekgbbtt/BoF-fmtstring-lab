FROM ubuntu:25.10

RUN apt-get update && \
    apt-get install -y gcc gdb gcc-multilib vim sudo python3 make radare2

RUN groupadd -r user && \
    useradd -r -g user user && \
    mkdir -p /home/user && \
    chown -R user:user /home/user && \
    usermod -a -G sudo user && \
    echo "%sudo ALL=(ALL) NOPASSWD:ALL" >> /etc/sudoers


COPY --chown=user:user programs /home/user/programs
COPY --chown=user:user no-aslr-shell /home/user/no-aslr-shell

USER user
WORKDIR /home/user/programs
