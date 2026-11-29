/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void addVelocityToPosition_0082cee4(s32 arg0, s32 arg1, f32 farg0);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
f32 func_00833b2c(u8 *arg0, f32 farg0);
void func_00833d88(u8 *self, f32 farg0);
void func_00839968(u8 *self);
void func_0083b424(s32 arg0);
f32 func_0083c6cc(u8 *self);
s32 func_0083cbf4(u8 *arg0);
void func_0083d18c(s32 arg0);
void func_0084dc84(s32 arg0, s32 arg1, s32 arg2);
f32 func_008526e8(u8 *self);
void uEm066_resetScale(u8 *self);
s32 uEnemy_startRoar();
void func_0077d04c(s32 arg0) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r4;

    func_0083d18c(arg0);
    uEm066_resetScale((u8 *) arg0);
    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LDP(u8, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c((u8 *) arg0, 1) != 0) {
            func_00833b2c((u8 *) arg0, func_0083c6cc((u8 *) arg0) * -7.0f);
        }
        if (func_0083336c((u8 *) arg0, 1) != 0) {
            addVelocityToPosition_0082cee4(arg0, (s32) (LDP(u8, temp_r4, 0x248) + 0x80), 1.0f);
        }
        if (func_0083cbf4((u8 *) arg0) != 0) {
            func_00833d88((u8 *) arg0, func_008526e8((u8 *) arg0));
            func_0082fe88(arg0, 4);
            func_0084dc84(arg0, 6, 9);
            func_0083b424(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 4);
        uEnemy_startRoar(arg0, 9, 0x1E, 0, 0);
        func_00833d88((u8 *) arg0, 630.0f);
        func_00839968((u8 *) arg0);
        LD(f32, LDP(u8, temp_r4, 0x248), 0x268) = (f32) (func_0083c6cc((u8 *) arg0) * -6.0f);
        break;
    }
}
