/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 calcDistance_005858f4();
s32 func_00783298(s32 arg0, s32 arg1);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
s32 func_0082d430(s32 arg0, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083bb88(s32 arg0, s32 arg1, s32 arg2);
void func_0083cbfc(u8 *self, f32 farg0);
void uEm066_applyDamage();
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);
extern s32 data_00b0ee0c;

void func_007872b8(s32 arg0) {
    f32 var_s16;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x1800);
    if (func_00783298(arg0, (s32) (LD(u8, LDP(u8, temp_r4, 0x248), 0xDB))) != 0) {
        func_0083bb88(arg0, 0xD, 0);
        return;
    }
    var_s16 = 1.0f;
    temp_r0 = LDP(u8, temp_r4, 0x248);
    if (calcDistance_005858f4(LDP(u8, temp_r4, 0x248) + 0x38, arg0 + 0x1000 + 0xE70) > 5e+02f) {
        var_s16 = 1.4f;
    }
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 3:
        if (uEnemy_calcHomingPos(arg0, 0, 0x80) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        uEm066_applyDamage(arg0, (s32) &data_00b0ee0c, 0, 0, 0);
        func_0083cbfc((u8 *) arg0, var_s16);
        return;
    case 1:
        if (func_0082d430(arg0, (s32) &data_00b0ee0c) != 0) {
            temp_r0_2 = LDP(u8, temp_r4, 0x248);
            LD(u8, temp_r0_2, 5) = (u8) (LD(u8, temp_r0_2, 5) + 1);
        }
        break;
    case 2:
        LD(u8, temp_r0, 5) = 3U;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, (u8 *)4, 2, NULL);
        func_0083cbfc((u8 *) arg0, var_s16);
        updateGauge_008437f4(arg0, 0, 0.0f);
        return;
    }
}
