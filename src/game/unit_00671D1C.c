#include "types.h"

s32 func_005c0700(s32, u8);
extern s32 data_00c1bff8;

s32 func_00671d1c(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r0) + 0)) == 0) || ((*(u16 *)((u8 *)(temp_r0) + 0xC8)) & 2) || ((*(s32 *)((u8 *)(temp_r0) + 0xD0)) == 0) || ((temp_r0_2 = (*(void **)((u8 *)(temp_r0) + 0xC)), (temp_r0_2 != NULL)) && (func_005c0700(data_00c1bff8, (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0xD5C))) + 0x3C))) != 0))) {
        return 1;
    }
    return 0;
}
