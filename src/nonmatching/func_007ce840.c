/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
s32 func_008357b0(s32 arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
void func_0083cbfc(u8 *self, f32 farg0);
s32 func_00844a38(s32 arg0, s32 arg1, s32 arg2);
f32 uEm066_calcHomingPos(s32 arg0, s32 arg1);
s32 func_0082d1cc(u8 *);

void func_007ce840(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c(arg0, 3) != 0) {
            uEm066_calcHomingPos((s32) arg0, 0);
            if (arg1 != 0) {
                if (arg1 == 1) {
                    func_008357b0((s32) arg0, 0x1174);
                }
            } else {
                func_008357b0((s32) arg0, 0x7E6);
            }
        }
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        func_00828828((s32) arg0, (u8 *)0x38, 6, NULL);
        func_00844a38((s32) arg0, 0, 0x12);
        func_0083cbfc(arg0, 1.15f);
        return;
    }
}
