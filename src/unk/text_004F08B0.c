#include "types.h"

extern u32 data_00b70d74;
extern void func_004f56c0(void);

void func_004f08b0(void *this)
{
    *(u32 *)this = (u32)&data_00b70d74;
    func_004f56c0();
}
