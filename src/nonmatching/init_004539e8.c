/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00974308();
extern s32 data_00b5ef34;

void init_004539e8(void) {
    u8 *temp_r0;
    s32 i;

    temp_r0 = func_00974308();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5ef34;
    (*(s8 *)((u8 *)(temp_r0) + 0x260)) = 0;
    (*(s16 *)((u8 *)(temp_r0) + 0x262)) = 0;
    for (i = 0; i < 7; i++) {
        (*(s32 *)((u8 *)(temp_r0) + (i * 8) + 0x1EC)) = 0;
        (*(s32 *)((u8 *)(temp_r0) + (i * 8) + 0x1F0)) = 0;
    }
}
