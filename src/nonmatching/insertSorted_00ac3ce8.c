/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca8bec;

void insertSorted_00ac3ce8(u8 *arg0, u32 arg1) {
    u8 *temp_r2;
    u8 *var_ip;
    u8 *var_r2;

    temp_r2 = (u8 *)data_00ca8bec + (((u32) (arg1 << 0x17) >> 0x17) * 4);
    var_ip = (*(void **)((u8 *)(temp_r2) + 0x10));
    if (var_ip == NULL) {
        (*(void **)((u8 *)(temp_r2) + 0x10)) = arg0;
    } else if ((u32) (*(u32 *)((u8 *)(var_ip) + 8)) > arg1) {
        (*(void **)((u8 *)(arg0) + 0xC)) = var_ip;
        (*(void **)((u8 *)(temp_r2) + 0x10)) = arg0;
    } else {
        var_r2 = (*(void **)((u8 *)(var_ip) + 0xC));
        if (var_r2 != NULL) {
loop_6:
            if ((u32) (*(u32 *)((u8 *)(var_r2) + 8)) > arg1) {
                (*(void **)((u8 *)(var_ip) + 0xC)) = arg0;
                (*(void **)((u8 *)(arg0) + 0xC)) = var_r2;
                if (var_r2 == NULL) {
                    (*(void **)((u8 *)(var_ip) + 0xC)) = arg0;
                    return;
                }
                return;
            }
            var_ip = var_r2;
            var_r2 = (*(void **)((u8 *)(var_r2) + 0xC));
            if (var_r2 == NULL) {
                (*(void **)((u8 *)(var_ip) + 0xC)) = arg0;
                return;
            }
            goto loop_6;
        }
        (*(void **)((u8 *)(var_ip) + 0xC)) = arg0;
    }
}
