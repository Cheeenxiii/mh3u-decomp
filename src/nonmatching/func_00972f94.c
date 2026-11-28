/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b37e00;

void func_00972f94(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    s32 r3;
    s32 ip;

    temp_r0 = (u8 *)arg0 + (arg1 * 0x14);
    r3 = data_00b37e00;
    ip = *(s32 *)((u8 *)(&data_00b37e00) + 4);
    (*(s32 *)((u8 *)(temp_r0) + 0x7C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x74)) = r3;
    (*(s32 *)((u8 *)(temp_r0) + 0x78)) = ip;
    (*(s8 *)((u8 *)(temp_r0) + 0x80)) = 0;
}
