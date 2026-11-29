/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 addForce(s32 arg0, s32 arg1, f32 farg0);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
void func_00839968(u8 *self);
void func_0083d18c(s32 arg0);
void func_00844124(u8 *self, f32 farg0);
f32 func_00852324(u8 *self);
f32 func_00858b6c(s32 arg0);
void uEm066_resetScale(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
void func_0069f118(u8 *arg0, s32 arg1) {
    u8 *temp_r4;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (arg1 == 1) {
        uEm066_resetScale(arg0);
        func_0083d18c((s32) arg0);
    }
    temp_r4 = arg0 + 0x1800;
    temp_r0 = LDP(u8, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (uEnemy_calcHomingPos((s32) arg0, 0, 0x80) != 0) {
            func_00858b6c((s32) arg0);
            return;
        }
        addForce((s32) arg0, (s32) (LDP(u8, temp_r4, 0x248) + 0x80), 1.0f);
        temp_r0_2 = LDP(u8, temp_r4, 0x248);
        if ((s32) (LD(s32, temp_r0_2, 0x268)) > 0x42700000) {
            LD(s32, temp_r0_2, 0x268) = 0x42700000;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_00844124(arg0, func_00852324(arg0));
        func_00828828((s32) arg0, (u8 *)0x1B, 6, NULL);
        updateGauge_008437f4((s32) arg0, 0, 0.0f);
        func_00839968(arg0);
        LD(s32, LDP(u8, temp_r4, 0x248), 0x268) = 0x41F00000;
        LD(f32, LDP(u8, temp_r4, 0x248), 0x278) = 0.5f;
        return;
    }
}
