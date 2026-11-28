#include "types.h"

extern u8 data_00b00a34[];
extern void func_005b996c(void *mgr, void *a);
extern void *data_00c1bc30;

u8 func_005ae3d0(s32 i)
{
    return data_00b00a34[i];
}

void func_005ae3e0(void *a)
{
    func_005b996c(data_00c1bc30, a);
}
