/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_007d7b20(u8 *self);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
s32 func_0083336c(u8 *self, s32 arg1);
void func_0083b424(s32 arg0);
f32 func_0083c6cc(u8 *self);
s32 func_0083cbf4(u8 *arg0);
s32 func_00844a38(s32 arg0, s32 arg1, s32 arg2);
s32 func_0084cdc8(s32 arg0, s32 arg1);
f32 uEm066_calcHomingPos(s32 arg0, s32 arg1);
s32 func_0082d1cc(u8 *);

void func_007d3008(u8 *arg0, s32 arg1) {
    u8 *temp_r4;
    u8 temp_r2;
    u8 *temp_r0;

    temp_r4 = arg0 + 0x1800;
    temp_r0 = LDP(void, temp_r4, 0x248);
    temp_r2 = LD(u8, temp_r0, 5);
    switch (temp_r2) {
    case 2:
        if (func_0083336c(arg0, 0) != 0) {
            uEm066_calcHomingPos((s32) arg0, 0);
        }
        if (func_0083336c(arg0, 3) != 0) {
            func_0084cdc8((s32) arg0, (s32) (u16) (s32) (0.5f + (func_0083c6cc(arg0) * 65536.0f * 0.0027777778f)));
        }
        if (func_0083336c(arg0, 0) != 0) {
            func_007d7b20(arg0);
        }
        if (func_0083336c(arg0, 0) != 0) {
            func_0083b424((s32) arg0);
            return;
        }
        return;
    case 0:
        if (arg1 == 0) {
            LD(u8, temp_r0, 5) = 1U;
        } else {
            func_00828828((s32) arg0, (u8 *)0x31, 0xA, (u8 *)0x2A);
            func_00844a38((s32) arg0, 0, 0x14);
            LD(u8, LDP(void, temp_r4, 0x248), 5) = 2U;
        }
        break;
    case 1:
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        break;
    }
}
