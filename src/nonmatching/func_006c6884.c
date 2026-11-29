/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
void func_00833d88(u8 *self, f32 farg0);
void func_008345f8(u8 *arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
void func_0083cbfc(u8 *self, f32 farg0);
void func_0083d18c(s32 arg0);
s32 func_00844a38(s32 arg0, s32 arg1, s32 arg2);
void func_00850088(u8 *self);
void func_00851df4(f32 farg0);
f32 func_008526e8(u8 *self);
void func_00852f0c(u8 *self);
void uEm041_setOfsOfsY(s32 arg0, f32 farg0);
void uEm066_resetScale(u8 *self);
s32 func_0082d1cc(s32);

void func_006c6884(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    func_0083d18c(arg0);
    uEm066_resetScale((u8 *) arg0);
    temp_r0 = LDP(void, arg0, 0x1A48);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c((u8 *) arg0, 3) != 0) {
            func_00851df4(1.0f);
            uEm041_setOfsOfsY(arg0, 1.0f);
        }
        if (func_0083336c((u8 *) arg0, 2) != 0) {
            func_00850088((u8 *) arg0);
        }
        if (func_0083336c((u8 *) arg0, 2) != 0) {
            func_00852f0c((u8 *) arg0);
        }
        if (func_0083336c((u8 *) arg0, 0) != 0) {
            func_0082fe88(arg0, 0);
            func_00833d88((u8 *) arg0, 0.0f);
        }
        if (func_0083cbf4((u8 *) arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 4);
        func_00828828(arg0, (u8 *)0xCE, 0, NULL);
        func_00844a38(arg0, 0, 0x16);
        func_00833d88((u8 *) arg0, func_008526e8((u8 *) arg0));
        func_008345f8((u8 *) arg0, -0xF);
        func_00852f0c((u8 *) arg0);
        func_00850088((u8 *) arg0);
        if (arg1 == 1) {
            func_0083cbfc((u8 *) arg0, 1.2f);
            return;
        }
        break;
    }
}
