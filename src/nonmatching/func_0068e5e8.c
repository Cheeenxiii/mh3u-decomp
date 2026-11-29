/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
s32 func_008357b0(s32 arg0, s32 arg1);
void func_0083d18c(s32 arg0);
void func_00844124(u8 *self, f32 farg0);
f32 func_00852324(u8 *self);
f32 func_00858b6c(s32 arg0);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
void func_0068e5e8(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    if (arg1 == 1) {
        func_0083d18c(arg0);
    }
    temp_r0 = LDP(void, arg0, 0x1A48);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_008357b0(arg0, 0x200) != 0) {
            switch (arg1) {
            default:
                func_00858b6c(arg0);
                return;
            case 2:
                setState_0082a06c((u8 *) arg0, 3, 0x14);
                return;
            case 3:
                setState_0082a06c((u8 *) arg0, 3, 0x15);
                return;
            case 4:
                setState_0082a06c((u8 *) arg0, 3, 0x19);
                return;
            case 5:
                setState_0082a06c((u8 *) arg0, 3, 0x1D);
                return;
            }
        } else {
            return;
        }
        break;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_00844124((u8 *) arg0, func_00852324((u8 *) arg0));
        func_00828828(arg0, (u8 *)0x1A, 6, NULL);
        return;
    }
}
