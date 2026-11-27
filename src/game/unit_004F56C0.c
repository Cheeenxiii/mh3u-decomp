#include "types.h"

extern u32 data_00b7108c;
extern void func_004f1ae8(void);

void func_004f56c0(void *this)
{
    *(u32 *)this = (u32)&data_00b7108c;
    func_004f1ae8();
}
