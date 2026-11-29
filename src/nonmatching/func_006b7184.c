/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
void func_00839968(u8 *self);
s32 func_00839ea0(u8 *self, f32 farg0, f32 farg1);
void func_0083b424(s32 arg0);
s32 func_0083cbf4(u8 *arg0);
void func_0083d18c(s32 arg0);
void func_00844124(u8 *self, f32 farg0);
void func_008441c8(s32 arg0);
void func_0084dc84(s32 arg0, s32 arg1, s32 arg2);
f32 func_00852324(u8 *self);
void func_006b7184(s32 arg0) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    func_0083d18c(arg0);
    func_008441c8(arg0);
    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LDP(void, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        func_00839ea0((u8 *) arg0, func_00852324((u8 *) arg0), 1.0f);
        temp_r0_2 = LDP(void, temp_r4, 0x248);
        if ((s32) (LD(s32, temp_r0_2, 0x268)) > 0x42B40000) {
            LD(s32, temp_r0_2, 0x268) = 0x42B40000;
        }
        if (func_0083cbf4((u8 *) arg0) != 0) {
            func_00844124((u8 *) arg0, func_00852324((u8 *) arg0));
            func_0084dc84(arg0, 3, 0xB);
            func_0083b424(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        LD(s8, LDP(void, temp_r4, 0x248), 6) = 0;
        func_00844124((u8 *) arg0, func_00852324((u8 *) arg0));
        func_00828828(arg0, (u8 *)0x20, 6, NULL);
        func_00839968((u8 *) arg0);
        LD(s32, LDP(void, temp_r4, 0x248), 0x268) = 0x41700000;
        LD(f32, LDP(void, temp_r4, 0x248), 0x278) = 3.0f;
        break;
    }
}
