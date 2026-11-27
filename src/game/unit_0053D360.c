#include "types.h"

extern u32 data_00b71e88;
extern void func_0053d170(void *p);

void *func_0053d360(void *this)
{
    *(u32 *)this = (u32)&data_00b71e88;
    func_0053d170(this);
    return this;
}
