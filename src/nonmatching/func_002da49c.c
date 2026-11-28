/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b35484;
extern s32 data_00b35488;
extern s32 data_00b532fc;

void func_002da49c(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b532fc;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) data_00b35488;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 1;
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) data_00b35484;
    (*(s8 *)((u8 *)(arg0) + 0x1C)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x1D)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1E)) = 0;
}
