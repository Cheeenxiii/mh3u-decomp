/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_006a7af4(u8 *self, s32 arg1);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *, u8 *self, s32 arg1);
void func_008345f8(u8 *arg0, s32 arg1);
void func_0083cbfc(u8 *self, f32 farg0);
s32 func_008559a4(u8 *self, s32 arg1);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
void func_006b0314(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c(temp_r0, arg0, 0) != 0) {
            switch (arg1) {
            case 2:
                setState_0082a06c(arg0, 7, 0x24);
                return;
            case 0:
                setState_0082a06c(arg0, 7, 8);
                return;
            case 1:
                setState_0082a06c(arg0, 7, 0x1D);
                return;
            }
        } else {
            return;
        }
        break;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        func_00828828((s32) arg0, (u8 *) func_006a7af4(arg0, 0x1A), 4, NULL);
        func_008345f8(arg0, -0xC);
        if (func_008559a4(arg0, 6) != 0) {
            func_0083cbfc(arg0, 0.8f);
            return;
        }
        break;
    }
}
