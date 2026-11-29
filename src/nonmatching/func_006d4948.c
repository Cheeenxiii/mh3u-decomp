/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void addVelocityToPosition_0082cee4(s32 arg0, s32 arg1, f32 farg0);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
s32 func_008357b0(s32 arg0, s32 arg1);
f32 func_0083c6cc(u8 *self);
s32 func_0083cbf4(u8 *arg0);
f32 func_0083db3c(u8 *self);
f32 func_00844a40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void resetVelocity(u8 *self);
s32 func_0082d1cc(u8 *);

void func_006d4948(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_s16;
    s32 var_r2;
    u8 *temp_r4;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r4 = arg0 + 0x1800;
    temp_r0 = LDP(u8, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c(arg0, 3) != 0) {
            func_008357b0((s32) arg0, 0x280);
            addVelocityToPosition_0082cee4((s32) arg0, (s32) (LDP(u8, temp_r4, 0x248) + 0x80), 1.0f);
        }
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        func_00828828((s32) arg0, (u8 *)0x1C, 4, NULL);
        if (arg1 != 1) {
            var_r2 = 0x11;
        } else {
            var_r2 = 0x2A;
        }
        func_00844a40((s32) arg0, 0, var_r2, 0x80);
        resetVelocity(arg0);
        temp_s16 = func_0083c6cc(arg0) * -13.703704f;
        LD(f32, LDP(u8, temp_r4, 0x248), 0x268) = (f32) (temp_s16 * func_0083db3c(arg0));
        break;
    }
}
