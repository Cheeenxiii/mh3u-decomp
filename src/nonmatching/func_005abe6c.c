/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b740c4;

void func_005abe6c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b740c4;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x18)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x19)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x1A)) = 1;
    (*(s32 *)((u8 *)(arg0) + 4)) = arg1;
}
