#include "types.h"

u8 *func_009a6318();
extern s32 uIDCommonInfoDialog_vftable;

void func_0042c6c8(void)
{
}

void init_0042c6cc(void) {
    u8 *temp_r0;

    temp_r0 = func_009a6318();
    (*(s32 *)((u8 *)(temp_r0) + 0x208)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDCommonInfoDialog_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x20C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x210)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x214)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x218)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x21C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x224)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x220)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x228)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x22C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x230)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x234)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x238)) = 0;
}
