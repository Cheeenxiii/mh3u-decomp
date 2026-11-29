/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
void func_008345f8(u8 *arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
f32 func_00844a40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uEm066_addDamage(u8 *arg0, s32 arg1, f32 farg0, f32 farg1);
s32 func_0082d1cc(u8 *);

void func_007132b8(u8 *arg0, s32 arg1, s32 arg2) {
    u16 var_r0;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (arg1 != 0) {
            uEm066_addDamage(arg0, -0x4000, 60.0f, 100.0f);
        } else {
            uEm066_addDamage(arg0, 0x4000, 60.0f, 100.0f);
        }
        if (arg2 != 0) {
            if (func_0083336c(arg0, 1) != 0) {

                func_0082d1cc(arg0);
                return;
            }
        } else {
            if (func_0083cbf4(arg0) == 0) {
                return;
            }
            func_0082d1cc(arg0);
            return;
        }
        break;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        func_008345f8(arg0, -5);
        if (arg1 != 0) {
            var_r0 = 0xD5;
        } else {
            var_r0 = 0xD4;
        }
        func_00828828((s32) arg0, (u8 *) (u16) var_r0, 2, NULL);
        func_00844a40((s32) arg0, 0, 0x3A, 8);
        func_00844a40((s32) arg0, 1, 0x3B, 0x10);
        return;
    }
}
