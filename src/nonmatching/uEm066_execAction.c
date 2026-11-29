/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082d430(s32 arg0, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
void uEm066_applyDamage();
s32 func_0070a984(s32);
s32 func_0082d1cc(s32, s32);
extern s32 data_00b0cb28;

void uEm066_execAction(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        var_r0 = func_0082d430(arg0, (s32) &data_00b0cb28);
        if (var_r0 != 0) {
            switch (arg1) {
            default:
                func_0082d1cc(arg1, arg0);
                return;
            case 1:
                setState_0082a06c((u8 *) arg0, 7, 0x4B);
                return;
            case 2:
                setState_0082a06c((u8 *) arg0, 2, 0xC);
                return;
            case 3:
                var_r0 = arg0;
                /* fallthrough */
            case 4:
                func_0070a984(var_r0);
                return;
            }
        } else {
            return;
        }
        break;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        uEm066_applyDamage(arg0, (s32) &data_00b0cb28, 0, 0, 0);
        break;
    }
}
