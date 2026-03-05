//this prints "Hello World!" the number of times specified by the one parameter passed
// example usage: ./helloworld-hw4 42
// would print "Hello World!" 42 times

#include <stdio.h>
#include <stdlib.h>

void main(int argc, char *argv[]) {
    for (int i = 0; i < atoi(argv[1]); i++) printf("Hello World!\n");
}
