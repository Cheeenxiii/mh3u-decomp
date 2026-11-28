/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_004ef0d0(s32);
u8 *setString_004f61d8(u8 *);
extern s32 data_00b70e14;
extern s32 data_00caa13c;

u8 *init_004f17c8(s32 **arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    *arg0 = &data_00b70e14;
    temp_r0 = setString_004f61d8((u8 *)arg0 + 0x10);
    (*(s32 *)((u8 *)(temp_r0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x18)) = 0;
    temp_r4 = temp_r0 - 4;
    (*(s8 *)((u8 *)(temp_r0) + 0x1A)) = 0;
    temp_r0_2 = func_004ef0d0(0x10);
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 0)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
    }
    (*(void **)((u8 *)(temp_r4) + 0xC)) = temp_r0_2;
    (*(s32 *)((u8 *)(temp_r4) + 0x14)) = (s32) (*(s32 *)((u8 *)(&data_00caa13c) + 8));
    return temp_r4;
}
