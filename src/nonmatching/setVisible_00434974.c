/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setVisible_00434974(void *arg0, s32 arg1)
{
    u8 *r4;
    s32 r5;
    void *r1;

    r5 = arg1;
    r1 = *(void **)((u8 *)arg0 + 0x34C);
    r4 = arg0;
    if (r1 != 0) {
        func_00535D70(r4, r5, r1);
        r1 = *(void **)(r4 + 0x34C);
        if (r5 != 0) {
            *(u32 *)((u8 *)r1 + 0x70) |= 2;
        } else {
            *(u32 *)((u8 *)r1 + 0x70) &= ~2;
        }
    }

    r1 = *(void **)(r4 + 0x348);
    if (r1 != 0) {
        func_00535D70(r4, r5, r1);
        r1 = *(void **)(r4 + 0x348);
        if (r5 != 0) {
            *(u32 *)((u8 *)r1 + 0x70) |= 2;
        } else {
            *(u32 *)((u8 *)r1 + 0x70) &= ~2;
        }
    }
}
