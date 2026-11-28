/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004fd918();

s32 func_004fd71c(u8 *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 == 0) {
        return 0xE0E0EBF6;
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x18)) != 0) {
        return 0xE0E0EBEB;
    }
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = (s32) (arg1 + 0xB000);
    (*(s32 *)((u8 *)(arg0) + 0x28)) = (s32) (arg1 + 0xF000);
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = (s32) (arg1 + 0xF800);
    var_r0 = func_004fd918();
    if (!(var_r0 & 0x80000000 & 0x80000000)) {
        var_r0 = 0;
    }
    return var_r0;
}
