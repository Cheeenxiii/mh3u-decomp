/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleModeChange */
#include "game/uEm025.h"
#include "types.h"

void func_00828828(int param_1, int *param_2, u32 param_3, int *param_4);
void func_00853c70(s32 arg0);
s8 func_00839598(s32 arg0);
u16 func_0083cbf4(u8 *p);
s32 func_0084512c(s32, s32, u8);
s32 uEm066_isInViewRange(s32, u8);
s32 setState_0082a06c(s32, s32, s32);
void func_0082fe88(s32, s32);
s32 func_00844a38(s32, s32, s32);

void func_0069119c(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;
    u8 temp_r1;
    u8 temp_r0_2;
    u8 temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    func_00853c70(arg0);
    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r0 = *(u8 **)(temp_r4 + 0x248);
    temp_r1 = *(u8 *)(temp_r0 + 5);
    switch (temp_r1) {
    case 1:
        temp_r0_2 = *(u8 *)(temp_r0 + 6);
        switch (temp_r0_2) {
        case 1:
block_20:
            if (func_00839598(arg0) != 0) {
                if ((func_0084512c(arg0, 1, *(u8 *)(temp_r0 + 0x2B6)) != 0) && (uEm066_isInViewRange(arg0, *(u8 *)(temp_r0 + 0x2B6)) != 0)) {
                    setState_0082a06c(arg0, 9, 0);
                    return;
                }
                setState_0082a06c(arg0, 2, 6);
                return;
            }
            return;
        case 0:
            if (func_0083cbf4(temp_r0) != 0) {
                temp_r0_3 = *(u8 **)(temp_r4 + 0x248);
                (*(u8 *)(temp_r0_3 + 6))++;
                func_00828828(arg0, 0, 0xCA, 0);
                goto block_20;
            }
            break;
        }
        break;
    case 0:
        *(u8 *)(temp_r0 + 5) = 1;
        *(u8 *)(temp_r0 + 6) = 0;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, 0, 0xCB, 0);
        temp_r0_4 = *(u8 **)(temp_r4 + 0x248);
        temp_r0_5 = *(u8 *)(temp_r0_4 + 0xE1);
        if (*(u8 *)(temp_r0_4 + 3) != 0x3F) {
            switch (temp_r0_5) {
            case 3:
                func_00844a38(arg0, 0, 0x18);
                return;
            case 2:
                func_00844a38(arg0, 0, 0x19);
                return;
            case 1:
                func_00844a38(arg0, 0, 0x1A);
                return;
            }
        } else {
            switch (temp_r0_5) {
            case 3:
                func_00844a38(arg0, 0, 0x27);
                return;
            case 2:
                func_00844a38(arg0, 0, 0x28);
                return;
            case 1:
                func_00844a38(arg0, 0, 0x29);
                return;
            }
        }
        break;
    }
}
