/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c3b978;
extern s32 data_00c406c0;

s32 func_00632390(s32 arg0) {
    u16 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (u8 *)data_00c406c0 + 0x4800;
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) == 1) && ((*(u8 *)((u8 *)((temp_r1 + 0x2F8)) + 0xA)) == 1)) {
        temp_r1_2 = (*(u16 *)((u8 *)(temp_r1) + 0x2F8));
        if ((temp_r1_2 != 0) && ((arg0 + 0x400 + 0x258) != 0)) {
            if ((u32) (temp_r1_2 - 1) <= 2U) {
                return 1;
            }
            goto block_10;
        }
        goto block_10;
    }
block_10:
    return 0;
}
