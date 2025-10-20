gcc -c hello.c -o hello.o
rustc hello.rs -C link-arg=hello.o -o hello