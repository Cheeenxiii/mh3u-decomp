#include "types.h"

s32 func_003a294c(void);
extern s32 data_00b577dc;

s32 func_003b5d38(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *) func_003a294c();
    (*(s32 *)((u8 *)(temp_r0) + 0xF8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b577dc;
    (*(s32 *)((u8 *)(temp_r0) + 0xF0)) = arg2;
    (*(s32 *)((u8 *)(temp_r0) + 0xF4)) = arg1;
    (*(s32 *)((u8 *)(temp_r0) + 4)) = (s32) (((*(s32 *)((u8 *)(temp_r0) + 4)) & ~0x03000000 & ~0xFF0000) | 0x10000);
    (*(s32 *)((u8 *)(temp_r0) + 8)) = 1; (*(s32 *)((u8 *)(temp_r0) + 0x34)) = 0;
    return (s32) temp_r0;
}
