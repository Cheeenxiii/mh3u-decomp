#include "types.h"
#include "ptr.h"

void func_0042d60c(u8 *self) {
    s32 temp_r1_10;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r1_8;
    s32 temp_r2_2;
    u32 var_r1;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r1_5;
    u8 *temp_r1_7;
    u8 *temp_r1_9;
    u8 *temp_r2;
    

    var_r1 = 0;
    do {
        
        temp_r2 = LDP(void, (u8 *)(self + (var_r1 * 4)), 0x1E8);
        if (temp_r2 != NULL) {
            temp_r2_2 = LD(s32, temp_r2, 4) & 7;
            if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
                LDP(void, (u8 *)(self + (var_r1 * 4)), 0x1E8) = NULL;
            }
        }
        var_r1 += 1;
    } while (var_r1 < 3U);
    temp_r1 = LDP(void, self, 0x1F4);
    if (temp_r1 != NULL) {
        temp_r1_2 = LD(s32, temp_r1, 4) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            LDP(void, self, 0x1F4) = NULL;
        }
    }
    temp_r1_3 = LDP(void, self, 0x1F8);
    if (temp_r1_3 != NULL) {
        temp_r1_4 = LD(s32, temp_r1_3, 4) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            LDP(void, self, 0x1F8) = NULL;
        }
    }
    temp_r1_5 = LDP(void, self, 0x1FC);
    if (temp_r1_5 != NULL) {
        temp_r1_6 = LD(s32, temp_r1_5, 4) & 7;
        if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {
            LDP(void, self, 0x1FC) = NULL;
        }
    }
    temp_r1_7 = LDP(void, self, 0x200);
    if (temp_r1_7 != NULL) {
        temp_r1_8 = LD(s32, temp_r1_7, 4) & 7;
        if ((temp_r1_8 != 2) && (temp_r1_8 != 1)) {
            LDP(void, self, 0x200) = NULL;
        }
    }
    temp_r1_9 = LDP(void, self, 0x204);
    if (temp_r1_9 != NULL) {
        temp_r1_10 = LD(s32, temp_r1_9, 4) & 7;
        if ((temp_r1_10 != 2) && (temp_r1_10 != 1)) {
            LDP(void, self, 0x204) = NULL;
        }
    }
}
