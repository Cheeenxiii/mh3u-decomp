/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
void func_0083cbfc(u8 *self, f32 farg0);
s32 func_0082d1cc(u8 *);

void func_007875ac(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
        func_0082fe88((s32) arg0, 0);
        switch (arg1) {
        case 2:
            func_00828828((s32) arg0, (u8 *)0x1C, 4, NULL);
            break;
        case 0:
            func_00828828((s32) arg0, (u8 *)9, 4, NULL);
            break;
        case 1:
            func_00828828((s32) arg0, (u8 *)0x1A, 4, NULL);
            break;
        }
        func_0083cbfc(arg0, 1.3f);
        return;
    }
}
