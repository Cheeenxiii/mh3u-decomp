/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initObject */
#include "types.h"

void *func_00974308(void *param_1);
extern s32 data_00b5ac88;

void func_003ee08c(void) {
    s32 i;
    u8 *temp_r0;

    temp_r0 = func_00974308(0);
    (*(s32 *)((u8 *)(temp_r0) + 0)) = (s32)&data_00b5ac88;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x228)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x240)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x244)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x248)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x24C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x254)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x258)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x238)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x22C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x230)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x234)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1F0)) = 0;
    for (i = 3; i < 0xF; i += 2) {
        (*(s32 *)((u8 *)(temp_r0) + (i * 4) + 0x1EC)) = 0;
        (*(s32 *)((u8 *)(temp_r0) + (i * 4) + 0x1F0)) = 0;
    }
}
