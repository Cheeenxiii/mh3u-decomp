/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0033f3c4(s32, s32, s32);
u8 *func_00528820(s32, s32);
extern s32 data_00c406a0;

void func_0039c1dc(u8 *arg0) {
    s32 temp_r1_2;
    s32 temp_r5;
    u8 *temp_r1;
    u8 *temp_r2;

    temp_r5 = *(s32 *)(arg0 + 0x2E8);
    temp_r1 = func_00528820(data_00c406a0, 4);
    temp_r2 = *(u8 **)(arg0 + 0x2F8);
    if (temp_r5 != 0 && temp_r1 != NULL) {
        if (temp_r2 != NULL && *(u8 *)(arg0 + 0x2E2) == 1) {
            temp_r1_2 = *(s32 *)(temp_r2 + 0xD5C);
            if (temp_r1_2 != 0) {
                func_0033f3c4(*(s32 *)(temp_r1 + 0x300), temp_r1_2, 0);
            }
        }
    }
}
