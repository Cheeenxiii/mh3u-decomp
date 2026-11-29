/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_006340c8(u8 *self, u8 *arg1);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
void func_0082cff8(u8 *self);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
void func_00833d88(u8 *self, f32 farg0);
s32 func_0083cbf4(u8 *arg0);
s32 func_00844a38(s32 arg0, s32 arg1, s32 arg2);
void func_008467c8(s32 arg0, s32 arg1);
extern P(u8) data_00c409d0;

void func_00779214(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c(arg0, 0) != 0) {
            if (func_006340c8(data_00c409d0, NULL) != 0) {
                func_008467c8((s32) arg0, 0x32);
            } else {
                func_008467c8((s32) arg0, 0x28);
            }
        }
        if (func_0083cbf4(arg0) != 0) {
            func_0082cff8(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 4);
        if (arg1 != 0) {
            if (arg1 == 1) {
                func_00828828((s32) arg0, (u8 *)0x2F, 0x3C, NULL);
                func_00844a38((s32) arg0, 0, 0x28);
            }
        } else {
            func_00828828((s32) arg0, (u8 *)4, 0x3C, NULL);
            func_00844a38((s32) arg0, 0, 4);
        }
        func_00833d88(arg0, 630.0f);
        return;
    }
}
