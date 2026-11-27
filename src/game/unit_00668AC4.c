#include "types.h"

extern u8 *data_00c3b978;

s32 func_00668ac4(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(void **)((u8 *)(temp_r0) + 0xC));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(void **)((u8 *)(temp_r1) + 0xD5C));
        temp_r2 = data_00c3b978;
        if (((*(u8 *)((u8 *)(temp_r1_2) + 0x3C)) == (*(s8 *)((u8 *)(temp_r2) + 0x2B))) && ((*(u8 *)((u8 *)(temp_r1_2) + 0x56)) != (*(u8 *)((u8 *)(temp_r0) + 0x54)))) {
            if ((*(u8 *)((u8 *)(temp_r0) + 0x62D)) != 1) {
                return 1;
            }
            if (((u32) (*(u8 *)((u8 *)(temp_r0) + 0x62F)) >= 2U) && ((u32) (*(u8 *)((u8 *)(temp_r0) + 0x62E)) >= 4U)) {
                return 1;
            }
            return 0;
        }
    }
    return 0;
}
