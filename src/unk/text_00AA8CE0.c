#include "types.h"
extern void *func_004f551c(void *self);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_004f552c(void *);
extern u8 data_00cb90b8;
extern u8 svcExitProcess;
void func_00aa8ce4(void)
{
    func_00a443b0(func_004f551c(&data_00cb90b8), func_004f552c, &svcExitProcess);
}
