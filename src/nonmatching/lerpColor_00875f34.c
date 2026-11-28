/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: lerpColor */
void lerpColor_00875f34(u8 *arg0, u8 *arg1, s32 arg2) {
    u32 start = *(volatile u32 *)(arg1 + 4);
    u32 end = *(volatile u32 *)(arg1 + 8);
    s32 delta1 = (s32)(((end << 16) >> 24) - ((start << 16) >> 24)) * arg2;
    s32 delta2 = (s32)(((end << 8) >> 24) - ((start << 8) >> 24)) * arg2;
    s32 delta3 = (s32)((end >> 24) - (start >> 24)) * arg2;
    s32 delta0 = (s32)((end & 0xff) - (start & 0xff)) * arg2;

    *(u8 *)(arg0 + 0) = (u8)((start & 0xff) + (delta0 >> 8));
    *(u8 *)(arg0 + 1) = (u8)(((start << 16) >> 24) + (delta1 >> 8));
    *(u8 *)(arg0 + 2) = (u8)(((start << 8) >> 24) + (delta2 >> 8));
    *(u8 *)(arg0 + 3) = (u8)((start >> 24) + (delta3 >> 8));
}
