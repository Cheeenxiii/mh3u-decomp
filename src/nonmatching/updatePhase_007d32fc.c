/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_007d7b20(u8 *self);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
void func_0083b424(s32 arg0);
f32 func_0083c6cc(u8 *self);
s32 func_0083cbf4(u8 *arg0);
s32 func_0084cdc8(s32 arg0, s32 arg1);
f32 uEm066_calcHomingPos(s32 arg0, s32 arg1);

void updatePhase_007d32fc(u8 *arg0) {
    u8 *temp_r4;
    u8 temp_r0;
    u8 *temp_r0_2;

    temp_r4 = arg0 + 0x1800;
    temp_r0 = LD(u8, LDP(void, temp_r4, 0x248), 5);
    switch (temp_r0) {
    case 2:
        if (func_0083336c(arg0, 0) != 0) {
            func_007d7b20(arg0);
        }
        if (func_0083336c(arg0, 0) != 0) {
            func_0083b424((s32) arg0);
            return;
        }
        return;
    case 0:
        func_0082fe88((s32) arg0, 0);
        func_00828828((s32) arg0, (u8 *)0x33, 2, NULL);
        temp_r0_2 = LDP(void, temp_r4, 0x248);
        LD(u8, temp_r0_2, 5) = (u8) (LD(u8, temp_r0_2, 5) + 1);
        break;
    case 1:
        if (func_0083336c(arg0, 0) != 0) {
            uEm066_calcHomingPos((s32) arg0, 0);
        }
        if (func_0083336c(arg0, 3) != 0) {
            func_0084cdc8((s32) arg0, (s32) (u16) (s32) (0.5f + (func_0083c6cc(arg0) * 65536.0f * 0.0027777778f)));
        }
        if (func_0083cbf4(arg0) != 0) {
            func_00828828((s32) arg0, (u8 *)0x31, 4, (u8 *)0x50);
            return;
        }
        break;
    }
}
