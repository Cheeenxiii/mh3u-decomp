/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_009fed00(u8 *arg0);
extern s32 func_00993cb0;
extern s32 func_00993cb8;
extern s32 func_00993cbc;
extern s32 func_00993cc0;

typedef u8 *VFn5(s32);
s32 func_00993c4c(u8 *self, u8 *arg1, u8 *arg2) {
    s32 temp_r0;

    temp_r0 = func_009fed00(arg1);
    LDP(s32, arg2, 8) = &func_00993cb8;
    LDP(s32, arg2, 0) = &func_00993cb0;
    if (temp_r0 != 0) {
        LDP(s32, arg2, 4) = (s32 *) (LDP(s32, VCALL(temp_r0, 0x5, VFn5)(temp_r0), 4));
        LD(s32, arg2 + 4, 8) = (s32) (temp_r0 + 8);
    } else {
        LDP(s32, arg2, 4) = &func_00993cc0;
        LDP(s32, arg2 + 4, 8) = &func_00993cbc;
    }
    return 2;
}
