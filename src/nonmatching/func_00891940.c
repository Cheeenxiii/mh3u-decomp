/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002cfdbc(s32 arg0, s32 arg1);
s64 lock_00872e5c(u8 *arg0);
s32 release_00872edc(u8 *arg0);
void removeFromList(s32 arg0, u8 *arg1, s32 arg2);
extern s32 data_00b52fb8;

void func_00891940(u8 *arg0, u8 *arg1, s32 *arg4) {
    s32 arg5;
    s32 temp_sb;
    s32 var_r4;
    u32 var_r5;
    u8 *temp_r0;

    if (arg1 == NULL) {
        return;
    }
    temp_sb = LD(s32, arg1, 0x2698);
    lock_00872e5c(arg0);
    var_r5 = 0;
    var_r4 = (LD(u8, LDP(u8, arg1, 0xD5C), 0x3C) * 4) + 0x25;
    do {
        temp_r0 = arg0 + (var_r4 * 8) + 0x4000 + 0x38C0;
        var_r4 += 1;
        arg4 = &data_00b52fb8;
        arg5 = LD(s32, temp_r0, 4);
        removeFromList((s32) (arg0 + 0x50), (u8 *) &arg4, 1);
        var_r5 += 1;
    } while (var_r5 < 4U);
    if (temp_sb != 0) {
        func_002cfdbc((s32) arg1, 2);
    }
    release_00872edc(arg0);
}
