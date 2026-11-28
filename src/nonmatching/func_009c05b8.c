/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setupEffect */
#include "types.h"

extern void func_0086e80c(int a, int b, int c);
extern f32 DAT_009c063c;

void func_009c05b8(int param_1, u32 *param_2, u8 param_3, u8 param_4)
{
    int iVar2;

    *(u8 *)(*(int *)(param_1 + 0x30) + 3) = 1;
    func_0086e80c(param_1, 1, 0);
    *(u8 *)(*(int *)(param_1 + 0x30) + 8) = param_4;
    *(u8 *)(*(int *)(param_1 + 0x30) + 2) = param_3;
    iVar2 = *(int *)(param_1 + 0x30);
    *(u32 *)(iVar2 + 0x30) = param_2[0];
    *(u32 *)(iVar2 + 0x34) = param_2[1];
    *(u32 *)(iVar2 + 0x38) = param_2[2];
    *(f32 *)(iVar2 + 0x3c) = DAT_009c063c;
    *(u32 *)(*(int *)(param_1 + 0x30) + 0x50) = 0;
    *(u32 *)(*(int *)(param_1 + 0x30) + 0x54) = 0;
    *(u32 *)(*(int *)(param_1 + 0x30) + 0x58) = 0;
}
