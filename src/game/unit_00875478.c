#include "types.h"

extern u32 data_00b75494;
extern void func_00508d08(void *p);

void *func_00875478(void *this)
{
    *(u32 *)this = (u32)&data_00b75494;
    func_00508d08(this);
    return this;
}
