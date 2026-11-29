#include "types.h"
extern void *func_008a280c(s32, s32);
extern void func_008a24e0(void *p);
void func_00884d08(void)
{
    void *p = func_008a280c(0x210, 0x10);
    if (p)
        func_008a24e0(p);
}
