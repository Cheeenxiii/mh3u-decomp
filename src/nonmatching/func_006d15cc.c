/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082d430(s32 arg0, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
void func_00850088(u8 *self);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
void uEm066_applyDamage();
s32 func_006d16dc(s32);
s32 func_0082d1cc(s32);
extern s32 data_00b0c164;

void func_006d15cc(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r1;
    u8 *temp_r0;

    switch (arg1) {
    case 2:
    case 4:
    case 5:
        func_0083d18c(arg0);
        func_0083db24(arg0);
        func_00850088((u8 *) arg0);
        break;
    case 1:
        func_0083d18c(arg0);
        break;
    }
    temp_r0 = LDP(void, arg0, 0x1A48);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        var_r0 = func_0082d430(arg0, (s32) &data_00b0c164);
        if (var_r0 != 0) {
            switch (arg1) {
            default:
                func_0082d1cc(arg0);
                return;
            case 3:
                setState_0082a06c((u8 *) arg0, 7, 0x30);
                return;
            case 4:
                var_r0 = arg0;
                /* fallthrough */
            case 5:
                func_006d16dc(var_r0);
                return;
            }
        } else {
            return;
        }
        break;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        uEm066_applyDamage(arg0, (s32) &data_00b0c164, 0, 1, 0);
        break;
    }
}
