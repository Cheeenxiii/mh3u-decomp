#include "types.h"
extern void *func_004ef070(void *self);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_004ef098(void *);
extern u8 data_00d951cc;
extern u8 svcExitProcess;
void func_00a778a0(void)
{
    func_00a443b0(func_004ef070(&data_00d951cc), func_004ef098, &svcExitProcess);
}
