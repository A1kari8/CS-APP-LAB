# 64位

/nix/store/j8s2zprglyax8c7k5khw222swcn5r8vd-gcc-wrapper-14.3.0/bin/cpp hello.c hello.i
/nix/store/wrh91s2gzz07qczng9sb5d6jyzi2cixd-gcc-14.3.0/libexec/gcc/x86_64-unknown-linux-gnu/14.3.0/cc1 hello.i -o hello.s
/nix/store/j8s2zprglyax8c7k5khw222swcn5r8vd-gcc-wrapper-14.3.0/bin/as hello.s -o hello.o
/nix/store/j8s2zprglyax8c7k5khw222swcn5r8vd-gcc-wrapper-14.3.0/bin/ld \
    /nix/store/qhw0sp183mqd04x5jp75981kwya64npv-glibc-2.40-66/lib/crt1.o \
    /nix/store/qhw0sp183mqd04x5jp75981kwya64npv-glibc-2.40-66/lib/crti.o \
    hello.o \
    -L/nix/store/qhw0sp183mqd04x5jp75981kwya64npv-glibc-2.40-66/lib \
    -lc \
    /nix/store/qhw0sp183mqd04x5jp75981kwya64npv-glibc-2.40-66/lib/crtn.o \
    -dynamic-linker /nix/store/qhw0sp183mqd04x5jp75981kwya64npv-glibc-2.40-66/lib/ld-linux-x86-64.so.2 \
    -o hello.out

# 32位

gcc -m32 hello.c -o hello32 \
  -L/nix/store/b2bv1hb4zgip9fcxa3ymh8gbpk49w5qy-libgcc-i686-unknown-linux-gnu-14.3.0/lib \
  -L/nix/store/sibizs5kvh4wavfw7a6birh0qsb5cdd5-glibc-i686-unknown-linux-gnu-2.40-66/lib \
  -Wl,-rpath,/nix/store/b2bv1hb4zgip9fcxa3ymh8gbpk49w5qy-libgcc-i686-unknown-linux-gnu-14.3.0/lib \
  -Wl,-rpath,/nix/store/sibizs5kvh4wavfw7a6birh0qsb5cdd5-glibc-i686-unknown-linux-gnu-2.40-66/lib

file hello32