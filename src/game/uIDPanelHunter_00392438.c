#include "types.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
s32 func_003937dc(s32 arg0, s32 arg1);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_00392438(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_3;
    u8 *temp_r0_2;
    u8 temp_r5;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + (arg1 * 4))) + 0x298));
    if (temp_r0 != NULL) {
        temp_r0_2 = findEntryIndex_00a2dd74(arg0, (*(s32 *)((u8 *)(temp_r0) + 0xFC)));
        if (temp_r0_2 != NULL) {
            temp_r5 = (*(u8 *)((u8 *)(&arg0[arg1]) + 0x578));
            temp_r0_3 = func_003937dc((s32) arg0, (s32) temp_r5);
            if (temp_r5 == 1) {
                if (arg2 != 2) goto vg4; vg4b:;
                uIDCockpitItem_setId(temp_r0_2, 0x50, 0);
                return;
            }
            uIDCockpitItem_setId(temp_r0_2, temp_r0_3 + arg2, 0);
        }
    }
 return; vg4: { {
                    if (arg2 != 3) {
                        /* Duplicate return node #5. Try simplifying control flow for better match */
                        uIDCockpitItem_setId(temp_r0_2, temp_r0_3 + arg2, 0);
                        return;
                    }
                    uIDCockpitItem_setId(temp_r0_2, 0x51, 0);
                    return;
                } } goto vg4b; }
