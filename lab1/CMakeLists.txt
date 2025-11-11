cmake_minimum_required(VERSION 3.10)

project(lab1)
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED True)
# set(CMAKE_C_FLAGS_32 "${CMAKE_C_FLAGS} -m32 -L/nix/store/b2bv1hb4zgip9fcxa3ymh8gbpk49w5qy-libgcc-i686-unknown-linux-gnu-14.3.0/lib -L/nix/store/sibizs5kvh4wavfw7a6birh0qsb5cdd5-glibc-i686-unknown-linux-gnu-2.40-66/lib")
# set(CMAKE_EXE_LINKER_FLAGS_32 "${CMAKE_EXE_LINKER_FLAGS} -Wl,-rpath,/nix/store/b2bv1hb4zgip9fcxa3ymh8gbpk49w5qy-libgcc-i686-unknown-linux-gnu-14.3.0/lib -Wl,-rpath,/nix/store/sibizs5kvh4wavfw7a6birh0qsb5cdd5-glibc-i686-unknown-linux-gnu-2.40-66/lib")



add_executable(hello hello.c)
add_executable(showbyte showbyte.c)
add_executable(sizeof64 sizeof.c)
add_executable(sum sum.c)
add_executable(float float.c)
add_executable(g1 g1.c)
add_executable(g2 g2.c)
add_executable(g g.c)

set_target_properties(sizeof64 PROPERTIES COMPILE_FLAGS "-m64" LINK_FLAGS "-m64")

