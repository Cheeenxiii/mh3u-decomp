#include "types.h"
#include "ptr.h"

extern s32 data_00b913a0[];
extern u8 data_00b00a34[];
extern void func_005b996c(void *mgr, void *a);
extern P(void) data_00c1bc30;

s32 func_005ae3c0(s32 i)
{
    return data_00b913a0[i];
}

u8 func_005ae3d0(s32 i)
{
    return data_00b00a34[i];
}

void func_005ae3e0(void *a)
{
    func_005b996c(data_00c1bc30, a);
}
