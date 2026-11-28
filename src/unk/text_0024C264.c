#include "types.h"

extern s32 cPrimBuffer_vftable;

void func_0024c264(void)
{
}

void init_0024c268(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &cPrimBuffer_vftable;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
}
