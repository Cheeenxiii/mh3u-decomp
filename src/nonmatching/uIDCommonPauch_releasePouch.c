/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00363e10(u8 *, u8 *self);
void func_0037b5f8(u8 *arg0);
void func_0037baf4(u8 *arg0);
void func_00535d20(u8 *arg0);
void func_00535f70(u8 *arg0, s32 arg1);
void uIDCommonPauch_releaseItems(u8 *self, s32 arg1);
typedef s32 VFn36(u8 *);
void uIDCommonPauch_releasePouch(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 temp_r0_2;

    if (LD(s16, arg0, 0x464) == -1) {
        temp_r1 = LDP(u8, arg0, 0x46C);
        if (temp_r1 != NULL) {
            temp_r2 = LD(s32, temp_r1, 4) & 7;
            if ((temp_r2 != 2) && (temp_r2 != 1)) {
                LDP(u8, arg0, 0x46C) = NULL;
            } else {
                func_00363e10(temp_r0, temp_r1);
            }
        }
        func_00535d20(arg0);
        func_0037baf4(arg0);
        LD(s16, arg0, 0x464) = -1;
        uIDCommonPauch_releaseItems(arg0, 0);
        temp_r0 = LDP(u8, arg0, 0x218);
        if (temp_r0 != NULL) {
            temp_r0_2 = *temp_r0;
            if ((temp_r0_2 != 0) && (temp_r0_2 != 3)) {

            } else {
                func_0037b5f8(arg0);
            }
        }
        VCALL(arg0, 0x36, VFn36)(arg0);
        func_00535f70(LDP(u8, arg0, 0x478), 0);
    }
}
