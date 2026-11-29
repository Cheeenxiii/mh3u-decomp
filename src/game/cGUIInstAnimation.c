#include "types.h"

void cGUIInstNull_vf14(u8 *self, s32 arg1, s32 arg2);
void updateDrawFlags(u8 *arg0, s32 arg1, s32 arg2);
extern s32 data_00d69568;

void cGUIInstAnimation_vf14(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r2;
    u8 *temp_r0;

    cGUIInstNull_vf14(arg0, arg1, arg2);
    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0xF8));
    if ((temp_r0 != NULL) && ((temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x70)), temp_r2 = (u32) (temp_r1 & 0x10000) >> 0x10, (temp_r2 != 0)) || ((*(s32 *)((u8 *)(temp_r0) + 0x9C)) & 2))) {
        if (temp_r1 & 0x100000) {
            temp_r1_2 = (u32) ((*(s32 *)((u8 *)(arg0) + 0xE4)) << 0x18) >> 0x1C;
            if (temp_r1_2 != 0) {
                if ((temp_r1_2 != 1) && (temp_r1_2 != 2)) {
                    return;
                }
                updateDrawFlags(temp_r0, (s32) &data_00d69568, (s32) temp_r2);
                return;
            }
        }
        updateDrawFlags(temp_r0, (s32) (arg0 + 0x10), (s32) temp_r2);
    }
}
