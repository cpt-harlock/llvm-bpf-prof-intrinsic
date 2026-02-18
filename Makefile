#!/bin/bash
SOURCES=$(wildcard *.bpf.c)
ASM_SOURCES=$(wildcard *.bpf.s)
BPF_CLANG=./build/bin/clang
BPF_CFLAGS=-v -target bpf -D__TARGET_ARCH_x86 -O3 -g 

.PHONY: all

all: $(SOURCES:.bpf.c=.bpf.o) $(ASM_SOURCES:.bpf.s=.bpf.o)

%.bpf.o: %.bpf.c
	$(BPF_CLANG) $(BPF_CFLAGS) -c $< -o $@

%.bpf.o: %.bpf.s
	$(BPF_CLANG) $(BPF_CFLAGS) -c $< -o $@
clean:
	rm -f *.bpf.o
