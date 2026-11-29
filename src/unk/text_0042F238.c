#include "types.h"
#include "ptr.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn15(void *);
void func_0042f238(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    u8 *temp_r1;
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *) (arg0 + (var_r4 * 4));
        temp_r0 = LDP(void *, temp_r5, 0x2A4);
        if ((temp_r0 != NULL) && (temp_r1 = LDP(u8, temp_r5, 0x24C), (temp_r1 != NULL))) {
            if ((LD(s32, temp_r1, 0xC) == 2) && (VCALL(temp_r0, 0x15, VFn15)(temp_r0) != 0)) {
                temp_r0_2 = (u8 *) (arg0 + var_r4);
                if (LD(u8, temp_r0_2, 0x254) != 0) {
                    LD(u8, temp_r0_2, 0x254) = 0U;
                } else {
                    cGUIInst_playSequence(LDP(u8, temp_r5, 0x24C), 0, 0);
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
