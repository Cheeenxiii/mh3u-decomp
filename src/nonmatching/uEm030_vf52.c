/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm030.h"

/* name: vf52 */

s32 func_008338d0();
s32 func_00833a04(s32, s32, s32);

s32 uEm030_vf52(uEm030 *this, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_z;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;

    var_r0 = (s32)this;
    temp_r4 = var_r0 + 0x1C00 + 0x26C;
    if (arg1 != 1) {
        if ((arg1 != 0xA) && (var_z = arg1 == 0xB, (arg1 != 0xB))) {

        } else {
            var_z = (*(u8 *)((u8 *)(temp_r4) + 9)) == 1;
        }
        if (var_z) {
            var_r0 = func_008338d0();
            if (var_r0 == 0) {
                var_r0 = 0;
                (*(u8 *)((u8 *)(temp_r4) + 9)) = 0U;
            }
        }
        return var_r0;
    }
    temp_r1 = var_r0 + 0x1800;
    if (arg2 != 0x10) {
        if (arg2 == 0x13) {
            temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 0x248));
            if (((*(u8 *)((u8 *)(temp_r1_2) + 0x37F)) == 2) && ((*(u8 *)((u8 *)(temp_r1_2) + 0x380)) == 1)) {
                return func_00833a04(var_r0, 4, 0);
            }
            return var_r0;
        }
        return var_r0;
    }
    if ((*(u8 *)((u8 *)((*(s32 *)((u8 *)(temp_r1) + 0x248))) + 0x37F)) == 3) {
        return var_r0;
    }
    return var_r0;
}
