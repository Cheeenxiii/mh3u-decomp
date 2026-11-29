/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
void func_0082fe88(void *self, u32 state);
s32 func_0083cbf4(u8 *arg0);
s32 func_0082d1cc(u8 *);

void func_0078fa40(u8 *arg0, u32 arg1) {
    u8 *var_r1;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0U);
        switch (arg1) {
        default:
            /* fallthrough */
        case 0:
            var_r1 = (u8 *)0x13;
            break;
        case 1:
            var_r1 = (u8 *)0x14;
            break;
        case 2:
            var_r1 = (u8 *)0x15;
            break;
        case 3:
            var_r1 = (u8 *)0x1A;
            break;
        case 4:
            var_r1 = (u8 *)0x1B;
            break;
        case 5:
            var_r1 = (u8 *)0x20;
            break;
        case 6:
            var_r1 = (u8 *)0x21;
            break;
        }
        func_00828828((s32) arg0, var_r1, 4, NULL);
        return;
    }
}
