/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 memmoveBackward(s32 *, u8 *);
s32 swapEndian32_00319ad8(s32);

void pop(u8 *arg0, s32 *arg1) {
    s32 *temp_r0;
    u32 temp_r2;

    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x2C)) >= 4U) {
        *arg1 = swapEndian32_00319ad8(*(*(s32 **)((u8 *)(arg0) + 0x24)));
        temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x2C)) - 4;
        (*(u32 *)((u8 *)(arg0) + 0x2C)) = temp_r2;
        if (temp_r2 != 0) {
            temp_r0 = (*(s32 **)((u8 *)(arg0) + 0x24));
            memmoveBackward(temp_r0, (u8 *)temp_r0 + 4);
        }
    }
}
