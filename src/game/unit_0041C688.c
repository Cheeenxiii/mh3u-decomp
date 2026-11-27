#include "types.h"

extern u32 func_00a2dd74(u32 param_1, u32 param_2);
extern void func_00140a0c(u32 param_1, u32 param_2, u32 param_3);

void func_0041c688(u32 param_1)
{
    u32 iVar1;

    iVar1 = func_00a2dd74(param_1, 9);
    func_00140a0c(iVar1, 2, 0);
}
