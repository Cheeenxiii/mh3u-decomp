/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getResource */
#include "types.h"

s32 func_00872e5c();
s32 func_00872edc(s32);
s32 func_00992420(s32, u8 *, s32);
u8 *func_00994024(s32, s32, s32, s32, s32);

u8 *sResource_vf14(s32 arg0, s32 arg2, s32 arg3) {
    u8 *temp_r0;
    s32 temp_r1;

    temp_r1 = func_00872e5c();
    temp_r0 = func_00994024(arg0, 0, temp_r1, arg2, arg3);
    if (temp_r0 != NULL) {
        if ((*(s32 *)((u8 *)(temp_r0) + 0x50)) & 0x50) {
            func_00992420(arg0, temp_r0, 0);
            func_00872edc(arg0);
            return NULL;
        }
        (*(s32 *)((u8 *)(temp_r0) + 0x48)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x48)) + 1);
        func_00872edc(arg0);
        return temp_r0;
    }
    func_00872edc(arg0);
    return NULL;
}
