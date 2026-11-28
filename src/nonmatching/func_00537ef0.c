/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c9f390;

s32 func_00537ef0(s32 *arg0) {
    s32 temp_r3;

    (*(s32 *)((u8 *)(&data_00c9f390) + 0)) = (s32) *arg0;
    temp_r3 = *arg0;
    if ((s32) (temp_r3 & 0x80000000) >= 0) {
        (*(s32 *)((u8 *)(&data_00c9f390) + 4)) = 0;
        return 1;
    }
    if (temp_r3 == 0xE0E10BFD) {
        (*(s32 *)((u8 *)(&data_00c9f390) + 4)) = 2;
    } else if (temp_r3 == 0xE0E10BEE) {
        (*(s32 *)((u8 *)(&data_00c9f390) + 4)) = 3;
    } else {
        (*(s32 *)((u8 *)(&data_00c9f390) + 4)) = 1;
    }
    return 0;
}
