/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
void func_0082efa4(s32 arg0);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00833d88(u8 *self, f32 farg0);
void func_0083b424(s32 arg0);
void func_0083cbfc(u8 *self, f32 farg0);
void func_0084dc84(s32 arg0, s32 arg1, s32 arg2);
void func_00850088(u8 *, u8 *self);
f32 func_008526e8(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
void func_0071cdac(u8 *arg0, s32 arg1) {
    f32 var_s0;
    u8 *temp_r5;
    u8 temp_r1;
    u8 *temp_r0;

    func_00850088(arg0, arg0);
    temp_r5 = arg0 + 0x1800;
    temp_r0 = LDP(void, temp_r5, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (uEnemy_calcHomingPos((s32) arg0, 0, 0x400) != 0) {
            func_0082fe88((s32) arg0, 4);
            func_0084dc84((s32) arg0, 6, 5);
            func_0083b424((s32) arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 4);
        func_00828828((s32) arg0, (u8 *)0x59, 0, NULL);
        func_0083cbfc(arg0, 2.0f);
        if (arg1 != 1) {
            var_s0 = 0.0f;
        } else {
            var_s0 = -600.0f;
        }
        updateGauge_008437f4((s32) arg0, 0, var_s0);
        func_00833d88(arg0, func_008526e8(arg0));
        func_0082efa4((s32) arg0);
        LD(s8, LDP(void, temp_r5, 0x248), 0x2C2) = 1;
        break;
    }
}
