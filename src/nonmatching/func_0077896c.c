/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_006340c8(u8 *self, u8 *arg1);
void func_0082cff8(u8 *self);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
void func_00833d88(u8 *self, f32 farg0);
s32 func_0083cbf4(u8 *arg0);
void func_0083db24(s32, s32 arg0);
f32 func_00844a40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008467c8(s32 arg0, s32 arg1);
s32 uEnemy_startRoar();
extern P(u8) data_00c409d0;

void func_0077896c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;
    u8 *temp_r0;

    func_0083db24(arg0, arg0);
    temp_r0 = LDP(void, arg0, 0x1A48);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c((u8 *) arg0, 0) != 0) {
            if (func_006340c8(data_00c409d0, NULL) != 0) {
                func_008467c8(arg0, 0x32);
            } else {
                func_008467c8(arg0, 0x28);
            }
        }
        if (func_0083cbf4((u8 *) arg0) != 0) {
            func_0082cff8((u8 *) arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 4);
        if (arg1 != 0) {
            if (arg1 == 1) {
                uEnemy_startRoar();
                func_00844a40(arg0, 0, 0x25, 8);
                func_00844a40(arg0, 1, 0x26, 0x10);
            }
        } else {
            uEnemy_startRoar(arg0, 0x12, 0x64, 0, 1);
            func_00844a40(arg0, 0, 5, 8);
            func_00844a40(arg0, 1, 6, 0x10);
        }
        func_00833d88((u8 *) arg0, 630.0f);
        return;
    }
}
