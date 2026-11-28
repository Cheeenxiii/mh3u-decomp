/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b759a8;
extern s32 data_00b759e8;

void init_0093e778(u8 *arg0, s32 arg1) {
    (*(s32 **)((u8 *)(arg0) + 0x18)) = &data_00b759e8;
    (*(s32 *)((u8 *)(arg0) + 0x3C)) = 1;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x38)) = 1;
    (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b759a8;
    (*(s8 *)((u8 *)(arg0) + 0x558)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x554)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x550)) = 0xA;
}
