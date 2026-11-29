/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
void func_0082cff8(u8 *self);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00833d88(u8 *self, f32 farg0);
void func_0083cbfc(u8 *self, f32 farg0);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
f32 func_008526e8(u8 *self);
void uEm066_resetScale(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
void func_007d5e38(s32 arg0) {
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    func_0083d18c(arg0);
    uEm066_resetScale((u8 *) arg0);
    func_0083db24(arg0);
    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LD(u8, LDP(void, temp_r4, 0x248), 5);
    switch (temp_r0) {
    case 1:
        if (uEnemy_calcHomingPos(arg0, 0, 0x100) != 0) {
            func_0082cff8((u8 *) arg0);
            return;
        }
        return;
    case 0:
        func_0082fe88(arg0, 4);
        func_00828828(arg0, (u8 *)0xA, 4, NULL);
        func_0083cbfc((u8 *) arg0, 3.0f);
        updateGauge_008437f4(arg0, 0, 0.0f);
        func_00833d88((u8 *) arg0, func_008526e8((u8 *) arg0));
        temp_r0_2 = LDP(void, temp_r4, 0x248);
        LD(u8, temp_r0_2, 5) = (u8) (LD(u8, temp_r0_2, 5) + 1);
        break;
    }
}
