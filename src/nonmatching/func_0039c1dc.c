/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0033f3c4(s32 arg0, s32 arg1, s32 arg2);
s32 func_00528820(s32 arg0, s32 arg1);
extern s32 data_00c406a0;

void func_0039c1dc(u8 *self) {
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r5;
    u8 *temp_r1;
    u8 *temp_r2;

    temp_r1 = LDP(void, self, 0x2F8);
    if (temp_r1 != NULL) {
        temp_r1_2 = LD(s32, temp_r1, 4) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            LDP(void, self, 0x2F8) = NULL;
        }
    }
    if (!(LD(s32, self, 0x158) & 1)) {
        return;
    }
    temp_r5 = LD(s32, self, 0x2E8);
    temp_r2 = LDP(void, self, 0x2F8);
    temp_r1_3 = func_00528820(data_00c406a0, 4);
    if ((temp_r5 != 0) && (temp_r1_3 != 0)) {
        if ((temp_r2 != NULL) && (LD(u8, self, 0x2E2) == 1)) {
            temp_r1_4 = LD(s32, temp_r2, 0xD5C);
            if (temp_r1_4 != 0) {
                func_0033f3c4(LD(s32, temp_r1_3, 0x300), temp_r1_4, 0);
            }
        }
    }
}
