#include "types.h"

extern u32 data_00b55090;
extern void func_002368e0(void);

void func_0031fdf0(void *this)
{
    *(u32 *)this = (u32)&data_00b55090;
    func_002368e0();
}
