/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initNode */
#include "types.h"

u8 *func_004ef57c();
extern s32 data_00b70c74;

u8 *func_004ef5f0(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *temp_r3;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70c74;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x14)) = 0;
    temp_r0 = func_004ef57c();
    if ((*(u8 **)((u8 *)(temp_r0) + 4)) != (*(u8 **)((u8 *)(temp_r0) + 0xC))) {
        temp_r3 = *(u8 **)((u8 *)(temp_r0) + 8);
        (*(u8 **)((u8 *)(temp_r3) + 4)) = arg0;
        (*(u8 **)((u8 *)(arg0) + 8)) = *(u8 **)((u8 *)(temp_r0) + 8);
    } else {
        (*(u8 **)((u8 *)(temp_r0) + 4)) = arg0;
    }
    (*(u8 **)((u8 *)(temp_r0) + 8)) = arg0;
    (*(s32 *)((u8 *)(temp_r0) + 0x10)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x10)) + 1);
    return arg0;
}
