/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 lock_00872e5c(u8 *arg0);
s32 release_00872edc(u8 *arg0);
void removeFromList(s32 arg0, u8 *arg1, s32 arg2);
extern s32 data_00b52fb8;

void func_0088bbe4(u8 *arg0, u32 arg1, s32 arg2, s32 *arg4) {
    s32 arg5;
    f32 temp_s16;

    if (arg1 >= 0x64U) {
        return;
    }
    temp_s16 = LD(f32, arg0 + (arg1 * 8) + 0x4000 + 0x38C0, 4);
    lock_00872e5c(arg0);
    arg5 = temp_s16;
    arg4 = &data_00b52fb8;
    removeFromList((s32) (arg0 + 0x50), (u8 *) &arg4, arg2);
    release_00872edc(arg0);
}
