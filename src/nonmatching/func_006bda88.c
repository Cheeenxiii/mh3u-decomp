/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void clearFlag_0082c1c4(s32 arg0, s32 arg1);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
s32 func_008357b0(s32 arg0, s32 arg1);
f32 func_0083c6cc(u8 *self);
s32 func_0083cbf4(u8 *arg0);
f32 func_00844a40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0082d1cc(u8 *);

void func_006bda88(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c(arg0, 0) != 0) {
            clearFlag_0082c1c4((s32) arg0, 1);
            func_00844a40((s32) arg0, 1, 0x10, 0x10);
        }
        if (func_0083336c(arg0, 2) != 0) {
            if (arg1 != 0) {
                func_008357b0((s32) arg0, (s32) (u16) (s32) (0.5f + (func_0083c6cc(arg0) * 0.09090909f * 65536.0f * 0.0027777778f)));
            } else {
                func_008357b0((s32) arg0, (s32) (u16) (s32) (0.5f + (func_0083c6cc(arg0) * 0.22727273f * 65536.0f * 0.0027777778f)));
            }
        }
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        func_00828828((s32) arg0, (u8 *)0xD4, 4, NULL);
        func_00844a40((s32) arg0, 0, 3, 8);
        func_00844a40((s32) arg0, 1, 4, 0x18);
        return;
    }
}
