#include "types.h"

extern u32 func_00a2dd74(u32 a, u32 b);
extern void func_00140a0c(u32 a, u32 b, u32 c);

void func_003de718(u32 param_1)
{
    u32 iVar1;
    iVar1 = func_00a2dd74(param_1, 9);
    func_00140a0c(iVar1, 1, 0);
}
