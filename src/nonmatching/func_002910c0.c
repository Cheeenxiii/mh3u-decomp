/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002910c0(void *param_1, void *param_2, s32 param_3, u16 param_4)
{
    s32 iVar1;
    u32 *p;
    u8 *b;

    LDP(void, param_1, 0x100) = param_2;
    p = (u32 *)((u8 *)*(void **)((u8 *)param_2 + 0xf4) + 0x64);
    iVar1 = *p;
    iVar1 = iVar1 + *(s32 *)((LD(u32, p, 0x10) >> 0x10) + param_3 * 4 + iVar1);
    LD(s32, param_1, 0x104) = iVar1;
    LD(s16, param_1, 0x108) = (s16)param_3;
    LD(u16, param_1, 0x10a) = param_4;
    LD(u32, param_1, 0x120) = 0;
    LD(u32, param_1, 0x124) = 0;
    LD(u32, param_1, 0x128) = 0;
    LD(u32, param_1, 0x12c) = 0;
    LD(u8, param_1, 0x10c) = 1;
    if ((*(u32 *)(iVar1 + 4) & 4) != 0) {
        b = (u8 *)((u8 *)param_1 + 0x10c);
        *b = *b | 2;
    }
    LD(u32, param_1, 0x110) = LD(u32, param_1, 0x110) & 0xfffffff0;
}
