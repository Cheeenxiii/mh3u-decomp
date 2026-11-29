/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
s32 func_008357b0(s32 arg0, s32 arg1);
f32 func_0083c6cc(u8 *self);
s32 func_0083cbf4(u8 *arg0);
void func_0083cbfc(u8 *self, f32 farg0);
void func_0083d18c(s32 arg0);
s32 func_0082d1cc(s32);

void func_006db600(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;
    u8 *temp_r0;

    if (arg1 == 1) {
        func_0083d18c(arg0);
    }
    temp_r0 = LDP(void, arg0, 0x1A48);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c((u8 *) arg0, 3) != 0) {
            func_008357b0(arg0, (s32) (u16) (s32) (0.5f + (func_0083c6cc((u8 *) arg0) * 2.0833333f * 65536.0f * 0.0027777778f)));
        }
        if (func_0083cbf4((u8 *) arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, (u8 *)0x2B, 2, NULL);
        if (arg2 == 1) {
            func_0083cbfc((u8 *) arg0, 1.2f);
            return;
        }
        break;
    }
}
