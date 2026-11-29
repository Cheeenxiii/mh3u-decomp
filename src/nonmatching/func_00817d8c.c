/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_008133a0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00839968(u8 *self);
s32 func_0083cbf4(u8 *arg0);
s32 func_0082d1cc(u8 *);

void func_00817d8c(u8 *arg0, s32 arg1) {
    u8 *temp_r5;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r5 = arg0 + 0x1800;
    temp_r0 = LDP(void, temp_r5, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083cbf4(arg0) != 0) {
            LD(s32, arg0, 0x2088) = 0;
            LD(s32, arg0, 0x208C) = 0;
            LD(s8, LDP(void, temp_r5, 0x248), 0xDE) = 0;
            LD(s32, arg0, 0x2084) = 0;
            LD(s8, arg0, 0x2081) = 0;
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        func_00839968(arg0);
        if (arg1 != 0) {
            func_008133a0(arg0, 0x46, 4, 0);
            return;
        }
        func_008133a0(arg0, 0x47, 4, 0);
        return;
    }
}
