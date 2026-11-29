/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_00a01834;

s32 func_00a01820(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 8);
    if (temp_r0 != NULL) {
        return (LD(s32, temp_r0, 4));
    }
    return (s32) &func_00a01834;
}
