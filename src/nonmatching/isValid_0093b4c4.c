/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nCec_MessageBox_setMessage(s32, u8 *);

s32 isValid_0093b4c4(u8 *arg0) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 8));
    if ((temp_r2 != 0) && ((*(u8 *)((u8 *)(arg0) + 4)) != 0)) {
        var_r0 = nCec_MessageBox_setMessage(temp_r2, arg0 + 0xC);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}
