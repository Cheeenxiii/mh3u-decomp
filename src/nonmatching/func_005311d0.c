/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00368fc8(s32 arg0, f32 farg0);
void uIDCommonPauch_setFlag(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn35(void *);
void func_005311d0(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = LDP(u8, arg0, 0x84);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x35, VFn35)(temp_r0);
        temp_r0_2 = LDP(u8, arg0, 0x84);
        LD(s32, temp_r0_2, 0x480) = (s32) (LD(s32, temp_r0_2, 0x480) | 8);
        uIDCommonPauch_setFlag(LDP(u8, arg0, 0x84), 8, 1);
        temp_r0_3 = LDP(u8, arg0, 0x84);
        if (temp_r0_3 != NULL) {
            func_00368fc8((s32) temp_r0_3, 1.0f);
        }
    }
}
