/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 formatString(s32 (**)(), s32, s32, u8 *);

void printLog(u8 *arg0) {
    s32 (*sp0)();
    s32 (*temp_r2)(s32 (**)(), s32);
    u8 sp414[0x414];
    u8 unksp400[0x18];

    formatString(&sp0, 0x3FF, (s32)sp414, unksp400);
    temp_r2 = (*(s32 (**)(s32 (**)(), s32))((u8 *)(arg0) + 0xC));
    if (temp_r2 != NULL) {
        temp_r2(&sp0, (*(s32 *)((u8 *)(arg0) + 0x20)));
    }
    *(volatile u32 *)0 = 0xDEADBEEF;
    sp0();
}
