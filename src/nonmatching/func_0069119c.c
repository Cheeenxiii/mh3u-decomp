/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

void func_00828828(s32, s32, s32, s32);
s32 func_0082fe88(s32, s32);
s8 func_00839598(s32);
u16 func_0083cbf4(u8 *);
s32 func_0084512c(s32, s32, u8);
void func_00853c70(s32);
s32 setState_0082a06c(s32, s32, s32);
s32 uEm066_isInViewRange(s32, u8);

void func_0069119c(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;
    u8 temp_r1;
    u8 temp_r0_2;

    func_00853c70(arg0);
    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = *(u8 **)temp_r4;
    temp_r1 = *(u8 *)(temp_r0 + 5);
    if (temp_r1 == 0) {
        *(u8 *)(temp_r0 + 5) = 1;
        *(u8 *)(*(u8 **)temp_r4 + 6) = 0;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, 0xCB, 4, 0);
        temp_r0 = *(u8 **)temp_r4;
        if (*(u8 *)(temp_r0 + 3) != 0x3F) {
            switch (*(u8 *)(temp_r0 + 0xE1)) {
            case 3:
                func_00828828(arg0, 0, 0x18, 0);
                return;
            case 2:
                func_00828828(arg0, 0, 0x19, 0);
                return;
            case 1:
                func_00828828(arg0, 0, 0x1A, 0);
                return;
            }
        } else {
            switch (*(u8 *)(temp_r0 + 0xE1)) {
            case 3:
                func_00828828(arg0, 0, 0x27, 0);
                return;
            case 2:
                func_00828828(arg0, 0, 0x28, 0);
                return;
            case 1:
                func_00828828(arg0, 0, 0x29, 0);
                return;
            }
        }
        return;
    }
    if (temp_r1 == 1) {
        temp_r0_2 = *(u8 *)(temp_r0 + 6);
        if (temp_r0_2 == 0) {
            if (func_0083cbf4((u8 *)arg0) == 0) {
                return;
            }
            *(u8 *)(*(u8 **)temp_r4 + 6) = *(u8 *)(*(u8 **)temp_r4 + 6) + 1;
            func_00828828(arg0, 0xCA, 4, 0);
        } else if (temp_r0_2 != 1) {
            return;
        }
        if (func_00839598(arg0) != 0) {
            if ((func_0084512c(arg0, 1, *(u8 *)(*(u8 **)temp_r4 + 0x2B6)) != 0) &&
                (uEm066_isInViewRange(arg0, *(u8 *)(*(u8 **)temp_r4 + 0x2B6)) != 0)) {
                setState_0082a06c(arg0, 9, 0);
                return;
            }
            setState_0082a06c(arg0, 2, 6);
            return;
        }
    }
}
