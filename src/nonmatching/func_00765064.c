/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void addVelocityToPosition_0082cee4(s32 arg0, s32 arg1, f32 farg0);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082b7dc(u8 *self);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
void resetVelocity(u8 *self);
void uEm066_addDamage(u8 *arg0, s32 arg1, f32 farg0, f32 farg1);
void func_00765064(u8 *arg0, s32 arg1) {
    f32 var_s16;
    s32 var_r1;
    u8 *temp_r4;
    u8 *var_r1_2;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r4 = arg0 + 0x1800;
    temp_r0 = LDP(u8, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (arg1 != 1) {
            var_r1 = -0x4000;
        } else {
            var_r1 = 0x4000;
        }
        uEm066_addDamage(arg0, var_r1, 0.0f, 72.0f);
        if (func_0083336c(arg0, 3) != 0) {
            addVelocityToPosition_0082cee4((s32) arg0, (s32) (LDP(u8, temp_r4, 0x248) + 0x80), 1.0f);
        }
        if (func_0083cbf4(arg0) != 0) {
            func_0082a878((s32) arg0, 8, 0, 0);
            func_0082b7dc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 3);
        if (arg1 != 1) {
            var_r1_2 = (u8 *)0xF;
            var_s16 = 50.0f;
        } else {
            var_r1_2 = (u8 *)0x10;
            var_s16 = -50.0f;
        }
        func_00828828((s32) arg0, var_r1_2, 2, NULL);
        resetVelocity(arg0);
        LD(f32, LDP(u8, temp_r4, 0x248), 0x260) = var_s16;
        break;
    }
}
