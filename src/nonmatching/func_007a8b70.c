/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 uEm066_calcTargetPos(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1);
s32 func_007a8b70(s32 arg0, s32 arg1) {
    if (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 3) == 0x29) { } else {
        if (uEm066_calcTargetPos(arg0, 0x1C, arg1, 500.0f, 300.0f) != 0) {

            return 1;
        }
        if (uEm066_calcTargetPos(arg0, 0x1D, arg1, 500.0f, 300.0f) != 0) {

            return 1;
        }

        return 0;
    }
    if ((uEm066_calcTargetPos(arg0, 0x1B, arg1, 500.0f, 300.0f) == 0) && (uEm066_calcTargetPos(arg0, 0x32, arg1, 500.0f, 300.0f) == 0)) {
        return 0;
    }
    return 1;
}
