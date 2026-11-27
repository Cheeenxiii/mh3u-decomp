#include "types.h"

extern u32 data_00b67be8;
extern void func_00565098(void);

void func_0086f2c4(void *this)
{
    *(u32 *)this = (u32)&data_00b67be8;
    func_00565098();
}
