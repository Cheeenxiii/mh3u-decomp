/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
s32 func_0083cbf4(u8 *arg0);
void func_00844124(u8 *self, f32 farg0);
void func_00850088(u8 *self);
f32 func_00852324(u8 *self);
s32 func_00853190(u8 *self);
f32 func_00858b6c(s32 arg0);
void func_0077eb54(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *var_r1;
    u8 temp_r1;
    u8 *temp_r0_2;

    if (arg1 == 1) {
        func_00850088(arg0);
    }
    temp_r0 = arg0 + 0x1800;
    LD(s32, LDP(void, temp_r0, 0x248), 0x88) = 0x8000;
    temp_r0_2 = LDP(void, temp_r0, 0x248);
    temp_r1 = LD(u8, temp_r0_2, 5);
    switch (temp_r1) {
    case 1:
        func_00853190(arg0);
        if (func_0083cbf4(arg0) != 0) {
            func_00858b6c((s32) arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0_2, 5) = 1U;
        func_00844124(arg0, func_00852324(arg0));
        if (arg1 != 1) {
            var_r1 = (u8 *)3;
        } else {
            var_r1 = (u8 *)4;
        }
        func_00828828((s32) arg0, var_r1, 0, NULL);
        func_00853190(arg0);
        return;
    }
}
