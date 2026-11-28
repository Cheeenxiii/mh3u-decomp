/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b6b5b4;
extern s32 data_00d93f98;

void func_0014bec4(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 7)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6b5b4;
    (*(s8 *)((u8 *)(arg0) + 8)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x24)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x25)) = 0;
    (*(s8 *)((u8 *)(arg0) + 4)) = 0;
    (*(s8 *)((u8 *)(arg0) + 5)) = 0;
    (*(s8 *)((u8 *)(arg0) + 6)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0xC)) = &data_00d93f98;
    (*(s32 **)((u8 *)(arg0) + 0x18)) = &data_00d93f98;
    (*(s32 **)((u8 *)(arg0) + 0x10)) = &data_00d93f98;
    (*(s32 **)((u8 *)(arg0) + 0x1C)) = &data_00d93f98;
    (*(s32 **)((u8 *)(arg0) + 0x14)) = &data_00d93f98;
    (*(s32 **)((u8 *)(arg0) + 0x20)) = &data_00d93f98;
}
