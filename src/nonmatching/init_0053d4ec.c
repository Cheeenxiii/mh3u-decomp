/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0053d5a0();
extern s32 nYuv_YuvBuffer_vftable;

void init_0053d4ec(void) {
    u8 *temp_r0;

    temp_r0 = func_0053d5a0();
    if (temp_r0 == NULL) {
        return;
    }
    (*(s32 *)((u8 *)(temp_r0) + 4)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &nYuv_YuvBuffer_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 8)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x20)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x21)) = 1;
}
