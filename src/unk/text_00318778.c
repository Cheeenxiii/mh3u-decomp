#include "types.h"
#include "ptr.h"

s32 func_00593248(s32 arg0, s32 arg1);
void func_008d52f0(s32 arg0, s32 arg1);
void func_008f35a8(u8 *self, u8 *arg1);
extern P(u8) data_00c406a0;
extern s32 data_00c40728;

void func_00318778(void) {
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r0;
    u8 *temp_r4;

    temp_r4 = LDP(void, data_00c406a0, 0x36C);
    temp_r5 = LD(s32, temp_r4, 4);
    temp_r6 = LD(s32, temp_r4, 0);
    if (LD(u8, temp_r4, 0x1D2) != 0) {
        func_008d52f0(temp_r6, temp_r5);
    }
    if (LD(u8, temp_r4, 0x1D9) == 1) {
        func_008f35a8((u8 *) temp_r6, (u8 *) temp_r5);
    }
    if (LD(u8, temp_r5, 0xB9E) != 0) {
        if (func_00593248(data_00c40728, temp_r5) == 0) {
            LD(u8, temp_r4, 0x1D2) = 1U;
        } else {
            LD(u8, temp_r4, 0x1D2) = 0U;
        }
        if (LD(u8, temp_r4, 0x1D4) != 0) {
            temp_r0 = LD(u8, temp_r4, 0x1D5) - 1;
            LD(u8, temp_r4, 0x1D5) = temp_r0;
            if (temp_r0 == 0) {
                LD(u8, temp_r4, 0x1D4) = 0U;
                LD(s8, temp_r4, 0x1D8) = 1;
            }
        }
        if (func_00593248(data_00c40728, temp_r5) == 0) {
            LD(s8, temp_r4, 0x1D6) = 0;
        } else {
            LD(s8, temp_r4, 0x1D6) = 1;
        }
    } else {
        LD(u8, temp_r4, 0x1D2) = 0U;
        LD(s8, temp_r4, 0x1D6) = 1;
        LD(u8, temp_r4, 0x1D4) = 0U;
        LD(s8, temp_r4, 0x1D8) = 0;
    }
    if ((LD(u8, temp_r5, 0xBA0) != 0) && (func_00593248(data_00c40728, temp_r5) == 0)) {
        LD(u8, temp_r4, 0x1D9) = 1U;
        return;
    }
    LD(u8, temp_r4, 0x1D9) = 0U;
}
