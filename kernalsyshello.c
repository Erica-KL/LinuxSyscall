#include <linux/kernel.h>  //Kernal function Kernal End
#define __NR_hello 80 //Syscall number for function hello

int sys_hello(void) //Kernal function for syscall
{
    printk("Return Return\n"); //This write Return Return to kernal log
    return 0; //return 0 to user "ring 3"
} //Kernal function returns "return return"