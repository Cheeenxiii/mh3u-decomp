/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00974308();
extern s32 data_00b5b0c8;

void init_003f0d34(void) {
    s32 i;
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5b0c8;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F0)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F4)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x200)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x204)) = 0;
    for (i = 0; i < 0xA; i++) {
        (*(s32 *)((u8 *)(temp_r0) + 0x208 + i * 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0) + 0x230 + i * 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0) + 0x258 + i * 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0) + 0x280 + i * 4)) = 0;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x2A8)) = 0;
}
