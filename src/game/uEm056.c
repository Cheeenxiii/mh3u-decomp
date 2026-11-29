#include "types.h"

extern u8 *data_00c1bff8;

void func_007f1834(u8 *self, u8 *arg1, u8 *arg2) {
    u8 temp_r1;
    u8 var_r0;

    if (*arg1 == 7) {
        temp_r1 = *arg2;
        switch (temp_r1) {
        case 13:
            if ((s32) (*(s32 *)((u8 *)(data_00c1bff8) + 0x4044)) >= 3) goto vg2; vg2b:;
            break;
        case 19:
            if ((s32) (*(s32 *)((u8 *)(data_00c1bff8) + 0x4044)) >= 3) {
                var_r0 = 0x28;
                goto block_8;
            }
            break;
        case 2:
            if ((s32) (*(s32 *)((u8 *)(data_00c1bff8) + 0x4044)) >= 3) {
                *arg2 = 0x24;
            }
            return;
        case 14:
            if ((s32) (*(s32 *)((u8 *)(data_00c1bff8) + 0x4044)) >= 3) {
                var_r0 = 0x26;
                goto block_8;
            }
            return;
        case 15:
            if ((s32) (*(s32 *)((u8 *)(data_00c1bff8) + 0x4044)) >= 3) {
                var_r0 = 0x27;
                goto block_8;
            }
            return;
        }
    }
 return; vg2: { {
                var_r0 = 0x25;
block_8:
                *arg2 = var_r0;
            } } goto vg2b; }
