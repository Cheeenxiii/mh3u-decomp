/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 lock_00872e5c(u8 *arg0);
s32 release_00872edc(u8 *arg0);
void removeFromList(s32 arg0, u8 *arg1, s32 arg2);
extern s32 data_00b52fb8;

void func_0088faa4(u8 *arg0, u8 *arg1, s32 *arg4) {
    s32 arg5;
    u32 temp_r5;

    if (arg1 == NULL) {
        return;
    }
    temp_r5 = LD(u8, LDP(u8, arg1, 0xD5C), 0x3C) + 0x11;
    if (temp_r5 <= 0x1AU) {
        lock_00872e5c(arg0);
        arg4 = &data_00b52fb8;
        arg5 = LD(s32, arg0 + (temp_r5 * 8) + 0x4000 + 0x38C0, 4);
        removeFromList((s32) (arg0 + 0x50), (u8 *) &arg4, 1);
        LD(s32, arg1, 0x269C) = 0;
        release_00872edc(arg0);
    }
}
