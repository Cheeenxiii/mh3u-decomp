/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00363e10(u8 *self);
void func_0036feb8(u8 *arg0);
void func_0037b5f8(u8 *arg0);
void func_0037baf4(u8 *arg0);
void func_00535d20(u8 *arg0);
void func_00535f70(u8 *arg0, s32 arg1);
void setFlags_00535d70(u8 *self, u8 *arg1, s32 arg2);
void uIDCommonPauch_releaseItems(u8 *self, s32 arg1);
typedef s32 VFn36(u8 *);
void uIDCommonPauch_release_0037c6bc(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 temp_r0_3;

    VCALL(arg0, 0x36, VFn36)(arg0);
    if (LD(s16, arg0, 0x464) == -1) {
        temp_r0 = LDP(u8, arg0, 0x46C);
        if (temp_r0 != NULL) {
            temp_r1 = LD(s32, temp_r0, 4) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                LDP(u8, arg0, 0x46C) = NULL;
            } else {
                func_00363e10(temp_r0);
            }
        }
        func_00535d20(arg0);
        func_0037baf4(arg0);
        LD(s16, arg0, 0x464) = -1;
        uIDCommonPauch_releaseItems(arg0, 0);
        temp_r0_2 = LDP(u8, arg0, 0x218);
        if (temp_r0_2 != NULL) {
            temp_r0_3 = *temp_r0_2;
            if ((temp_r0_3 != 0) && (temp_r0_3 != 3)) {

            } else {
                func_0037b5f8(arg0);
            }
        }
        VCALL(arg0, 0x36, VFn36)(arg0);
        func_00535f70(LDP(u8, arg0, 0x478), 0);
    }
    func_0036feb8(arg0);
    setFlags_00535d70(arg0, LDP(u8, arg0, 0x488), 0);
}
