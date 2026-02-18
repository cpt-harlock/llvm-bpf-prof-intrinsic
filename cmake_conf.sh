#!/bin/bash

cmake -S llvm -B build -G Ninja -DLLVM_ENABLE_PROJECTS="clang;lld"  -DLLVM_TARGETS_TO_BUILD="BPF"
