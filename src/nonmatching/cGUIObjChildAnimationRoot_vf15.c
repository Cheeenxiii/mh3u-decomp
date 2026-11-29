/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void cGUIObjNull_vf15(u8 *self, u8 *arg1);
s32 func_00a015ac(u8 *arg0);
void updateDrawFlags(u8 *arg0, s32 arg1, s32 arg2);
void cGUIObjChildAnimationRoot_vf15(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 var_r0;
    u8 *temp_r0_2;

    cGUIObjNull_vf15(arg0, arg1);
    if (LDP(u8, arg0, 0xDC) != NULL) {
        temp_r0 = LD(s32, arg0, 0x68);
        if ((((u32) (temp_r0 & 0x10) >> 4) == 0) && (temp_r0_2 = LDP(u8, arg0, 0x84), (temp_r0_2 != NULL))) {
            var_r0 = func_00a015ac(temp_r0_2);
        } else {
            var_r0 = (s32) (arg0 + 0x10);
        }
        updateDrawFlags(LDP(u8, arg0, 0xDC), var_r0, (s32) ((u32) (temp_r0 & 0x20000) >> 0x11));
    }
}
