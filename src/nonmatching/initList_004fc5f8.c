/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void initList_004fc5f8(u8 *arg0) {
    u8 *temp_r1;
    s32 zero;

    zero = 0;
    temp_r1 = arg0 + 4;
    (*(s32 *)((u8 *)(arg0) + 0)) = zero;
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32)temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = zero;
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32)temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (s32)temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = (s32)temp_r1;
}
