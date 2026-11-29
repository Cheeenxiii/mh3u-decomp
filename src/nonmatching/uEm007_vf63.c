/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkActionCondition */
#include "game/uEm007.h"
#include "types.h"

extern u8 func_0082adb0(s32 arg0);
extern s32 func_00844100(s32 arg0);
extern u8 func_008559a4(s32 arg0, s32 arg1);

s32 uEm007_vf63(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    s32 var_r0;

    temp_r0 = *(u8 **)(arg0 + 0x1A48);
    if ((*(u8 *)(temp_r0 + 0xDC)) != 0) {
        return 0;
    }
    if ((*(u8 *)(temp_r0 + 3)) == 7) {
        var_r0 = func_0082adb0(arg0);
        if (var_r0 == 0) {
            var_r0 = 1;
        }
    } else {
        if (func_0082adb0(arg0) != 0) {
            var_r0 = 2;
        } else {
            var_r0 = 1;
        }
    }
    switch (arg1) {
    case 0:
        if (var_r0 == 0) {
            return 0;
        }
        return 1;
    case 4:
        if (func_00844100(arg0) == 0) {
            if ((func_008559a4(arg0, 4) & 1) == 0) {
                return 1;
            }
            return 0;
        }
        return 1;
    case 5:
        if (func_00844100(arg0) == 0) {
            if ((func_008559a4(arg0, 5) & 1) != 0) {
                return 0;
            }
        }
        return 1;
    default:
        return 0;
    }
}
