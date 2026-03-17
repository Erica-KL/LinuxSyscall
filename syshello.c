#define __LIBRARY__ //libc for making wrapper User End
#include <unistd.h> //_syscall0() 
#include <stdio.h> //syscall stub

_syscall0(int, hello); //wrapper

int main() { //function for testing
    printf("Testing Hi :/\n"); //This will print testing hi :/
    hello(); //running the syscall
    printf("Returning Hello :)\n"); //returns returning hello :)
    return 0; //return 0 to the operating system
} //Test the syscall









