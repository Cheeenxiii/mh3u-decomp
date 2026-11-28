/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0086f18c();
extern s32 data_00b6ae2c;
extern u8 *data_00c42538;

void init_009f7230(void) {
    u8 *temp_r0;
    s32 zero;
    s32 mone;

    temp_r0 = func_0086f18c();
    zero = 0;
    mone = -1;
    (*(s32 *)((u8 *)(temp_r0) + 0x42C)) = zero;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6ae2c;
    (*(s32 *)((u8 *)(temp_r0) + 0x430)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x434)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x438)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x43C)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x44C)) = mone;
    (*(s32 *)((u8 *)(temp_r0) + 0x440)) = zero;
    (*(s32 *)((u8 *)(temp_r0) + 0x450)) = mone;
    *(s32 *)((u8 *)(temp_r0 + 0x400) + 0x44) = zero;
    *(u8 **)((u8 *)(temp_r0 + 0x400) + 0x48) = (u8 *) (temp_r0 + 0x400 + 0x2C);
    (*(s32 *)((u8 *)(temp_r0) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x430));
    (*(s32 *)((u8 *)(temp_r0) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x4B8));
}
