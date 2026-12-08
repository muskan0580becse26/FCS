# Experiment 1: Linux installation, GCC, and Makefile

This practical covers setting up an Ubuntu Linux virtual machine, installing GCC, compiling a first C program, and automating a multi-file build with make.

## Install GCC on Ubuntu

    sudo apt update
    sudo apt install build-essential
    gcc --version
    make --version

## Compile the Hello World program

    gcc -Wall -Wextra -std=c11 hello.c -o hello
    ./hello

## Build the multi-file calculator with Make

The folder contains main.c, add.c, sub.c, mul.c, calc.h, and a Makefile.

    make
    ./calculator
    make clean

Linux installation and VirtualBox setup are manual steps; see the original practical instructions for VM setup and screenshots.
