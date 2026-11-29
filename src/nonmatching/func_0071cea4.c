/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
void func_0082efa4(s32 arg0);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00833d88(u8 *self, f32 farg0);
void func_00850088(u8 *, u8 *self);
f32 func_008526e8(u8 *self);
s32 func_0071cf64(u8 *, u8);

void func_0071cea4(u8 *arg0, s32 arg1) {
    u8 *temp_r5;
    u8 var_r1;
    u8 *temp_r0;

    func_00850088(arg0, arg0);
    temp_r5 = arg0 + 0x1800;
    temp_r0 = LDP(void, temp_r5, 0x248);
    var_r1 = LD(u8, temp_r0, 5);
    switch (var_r1) {
    case 1:
        if (arg1 == 1) {
            var_r1 = 3;
        }
        func_0071cf64(temp_r0, var_r1);
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 4);
        func_00828828((s32) arg0, (u8 *)0x1B, 6, NULL);
        func_00833d88(arg0, func_008526e8(arg0));
        func_0082efa4((s32) arg0);
        LD(s8, LDP(void, temp_r5, 0x248), 0x2C2) = 1;
        return;
    }
}
