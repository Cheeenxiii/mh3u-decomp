/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

s32 func_005ea69c(s32);
void func_00609518(s32);
s32 func_006108b8(s32);
s32 updateState_005f8a08(s32);

s32 func_0060953c(s32 arg0) {
    s32 var_r0;
    s32 var_r4;
    u8 temp_r0;

    var_r4 = 0;
    temp_r0 = (*(u8 *)((u8 *)((arg0 + 0x8C00 + 0x1FC)) + 1));
    switch (temp_r0) {
    case 0:
        if (func_005ea69c(arg0) == 2) {
            var_r4 = 2;
        }
        break;
    case 2:
        var_r0 = updateState_005f8a08(arg0);
        if (var_r0 == 2) {
            func_00609518(arg0);
        }
        break;
    case 3:
        var_r0 = func_006108b8(arg0);
        if (var_r0 == 1 || var_r0 == 2) {
            func_00609518(arg0);
        }
        break;
    }
    return var_r4;
}
