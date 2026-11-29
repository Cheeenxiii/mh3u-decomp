#include "types.h"

void func_0086e528(s32 arg0, s32 arg1);
void func_0086e530(s32 arg0, s32 arg1, s32 arg2);
void func_0086e698(u8 *self, u8 *arg1, u8 *arg2);
void func_009c1bc8(u8 *arg0, u8 *arg1) {
    s32 temp_r1_2;
    s32 var_r4;
    s32 var_r7;
    u8 *temp_r1;
    u8 temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;

    temp_r0 = (*(u8 *)((u8 *)(arg1) + 6));
    temp_r5 = (*(void **)((u8 *)(arg0) + 0x618));
    switch (temp_r0) {
    case 0:
        var_r7 = 1;
block_5:
        var_r4 = 0;
        do {
            temp_r6 = temp_r5 + (var_r4 * 4);
            func_0086e698(arg0, (*(u8 **)((u8 *)(temp_r6) + 0x1C)), temp_r5 + 0x48);
            temp_r1 = (*(u8 **)((u8 *)(temp_r6) + 0x1C));
            if (temp_r1 != NULL) {
                func_0086e528((s32) arg0, (s32) temp_r1);
            }
            var_r4 += 1;
        } while (var_r4 < var_r7);
        break;
    case 1:
        var_r7 = 2;
        goto block_5;
    }
    temp_r1_2 = (*(s32 *)((u8 *)(temp_r5) + 0x24));
    if (temp_r1_2 != 0) {
        func_0086e530((s32) arg0, temp_r1_2, 1);
    }
}
