/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
void func_0082cff8(u8 *self);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00833d88(u8 *self, f32 farg0);
void func_0083cbfc(u8 *self, f32 farg0);
void func_0083d18c(s32 arg0, s32);
void func_0083db24(s32 arg0);
f32 func_008526e8(u8 *self);
void uEm066_resetScale(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
void func_006ec37c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 var_s16;
    u8 temp_r1;
    u8 *temp_r0;

    var_s16 = 0.0f;
    func_0083d18c(arg0, arg2);
    uEm066_resetScale((u8 *) arg0);
    func_0083db24(arg0);
    temp_r0 = LDP(void, arg0, 0x1A48);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (uEnemy_calcHomingPos(arg0, 0, 0x100) != 0) {
            func_0082cff8((u8 *) arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 4);
        func_00828828(arg0, (u8 *)0xA, 0, NULL);
        func_0083cbfc((u8 *) arg0, 3.0f);
        if (arg1 == 0) {
            var_s16 = -700.0f;
        }
        updateGauge_008437f4(arg0, 0, var_s16);
        func_00833d88((u8 *) arg0, func_008526e8((u8 *) arg0));
        return;
    }
}
