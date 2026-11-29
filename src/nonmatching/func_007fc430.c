/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_007f456c(s32 arg0, s32 arg1, s32 arg2);
void func_007f5538(s32 arg0);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1, s32);
s32 func_0083cbf4(u8 *arg0);

s32 func_0082d1cc(u8 *);

void func_007fc430(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r4;
    u8 temp_r0;
    u8 *temp_r0_2;

    temp_r4 = arg0 + 0x1800;
    temp_r0 = LD(u8, LDP(void, temp_r4, 0x248), 5);
    switch (temp_r0) {
    case 2:
        if (func_0083336c(arg0, 0, arg2) != 0) {
            func_007f5538((s32) arg0);
            func_007f456c((s32) arg0, arg1, 0);
        }
        if (func_0083336c(arg0, 0, arg2) != 0) {
            func_007f456c((s32) arg0, arg1, 1);
        }
        if (func_0083336c(arg0, 0, arg2) != 0) {
            func_007f456c((s32) arg0, arg1, 2);
        }
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        func_0082fe88((s32) arg0, 0);
        func_00828828((s32) arg0, (u8 *)0x3F, 6, NULL);
        temp_r0_2 = LDP(void, temp_r4, 0x248);
        LD(u8, temp_r0_2, 5) = (u8) (LD(u8, temp_r0_2, 5) + 1);
        break;
    case 1:
        if (func_0083336c(arg0, 0, arg2) != 0) {
            return;
        }
        break;
    }
}
