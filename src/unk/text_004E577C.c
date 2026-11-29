#include "types.h"

extern void removeNode_0010915c(void *list, void *n);
extern u8 data_00d5d7c0;
extern u8 data_00d8fe10;

void func_004e577c(void *n)
{
    removeNode_0010915c(&data_00d5d7c0, n);
}

void func_004e578c(void *n)
{
    removeNode_0010915c(&data_00d8fe10, n);
}
