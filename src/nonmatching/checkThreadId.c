/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010951c(s32, s32);
s32 reportError(u32, u32);
u32 svcGetThreadId(s32 *, s32);
extern s32 data_00b3804c;

void checkThreadId(u8 *arg0) {
    s32 sp0;
    u32 temp_r0;
    u32 temp_r1;

    temp_r0 = svcGetThreadId(&sp0, data_00b3804c);
    temp_r1 = temp_r0 >> 0x1F;
    if (temp_r1 != 0) {
        reportError(temp_r0, temp_r1);
    }
    if ((sp0 == (*(s32 *)((u8 *)(arg0) + 0x9040))) && ((*(u8 *)((u8 *)(arg0) + 0x905C)) != 0)) {
        (*(u8 *)((u8 *)(arg0) + 0x905C)) = 0U;
        (*(u8 *)((u8 *)(arg0) + 0x905D)) = 1U;
        do {
            func_0010951c(0xF4240, 0);
        } while ((*(u8 *)((u8 *)(arg0) + 0x905D)) != 0);
    }
}
