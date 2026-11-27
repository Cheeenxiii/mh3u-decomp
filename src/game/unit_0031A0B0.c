#include "types.h"

extern u32 data_00b54f5c;
extern void func_00319e78(void *p);

void *func_0031a0b0(void *this)
{
    *(u32 *)this = (u32)&data_00b54f5c;
    func_00319e78(this);
    return this;
}
