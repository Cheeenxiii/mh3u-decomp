/* Not matching yet: equivalent code, a few instructions differ. */
/* name: vf52 */
#include "game/uEm030.h"

s32 func_008338d0(s32 arg0);
s32 func_00833a04(s32 arg0, s32 arg1, s32 arg2);

s32 uEm030_vf52(uEm030 *this, s32 arg1, s32 arg2) {
    u8 *temp_r4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    s32 var_z;

    temp_r4 = (u8 *)this + 0x1E6C;
    if (arg1 != 1) {
        if ((arg1 != 0xA) && (var_z = arg1 == 0xB, (arg1 != 0xB))) {

        } else {
            var_z = (*(u8 *)(temp_r4 + 9)) == 1;
        }
        if (var_z) {
            if (func_008338d0((s32)this) == 0) {
                (*(u8 *)(temp_r4 + 9)) = 0U;
            }
        }
        return 0;
    }
    temp_r1 = (u8 *)this + 0x1800;
    if (arg2 != 0x10) {
        if (arg2 == 0x13) {
            temp_r1_2 = (*(u8 **)(temp_r1 + 0x248));
            if (((*(u8 *)(temp_r1_2 + 0x37F)) == 2) && ((*(u8 *)(temp_r1_2 + 0x380)) == 1)) {
                return func_00833a04((s32)this, 4, 0);
            }
        }
        return 0;
    }
    if ((*(u8 *)((*(u8 **)(temp_r1 + 0x248)) + 0x37F)) == 3) {
        return 0;
    }
    return 0;
}
