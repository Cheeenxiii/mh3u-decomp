/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00ca8940;

void func_0032ad2c(u8 *arg0) {
    s32 var_r1;
    u32 temp_ip;
    u32 temp_r3;
    u8 *temp_r2;

    var_r1 = 0x40;
    temp_r2 = (*(void **)((u8 *)(data_00ca8940) + 0x3C));
    temp_r3 = (*(u32 *)((u8 *)(temp_r2) + 0xC));
    temp_ip = (*(u32 *)((u8 *)(temp_r2) + 8));
    if (temp_r3 < temp_ip) {
        if ((u32) (temp_r3 + 0x40) > temp_ip) {
            var_r1 = temp_ip - temp_r3;
        }
        (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r2) + 4)) + (temp_r3 * 8));
        (*(u32 *)((u8 *)(arg0) + 0x10)) = (u32) (*(u32 *)((u8 *)(temp_r2) + 0xC));
        (*(u32 *)((u8 *)(temp_r2) + 0xC)) = (u32) ((*(u32 *)((u8 *)(temp_r2) + 0xC)) + 0x40);
    } else {
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
        var_r1 = 0;
        (*(u32 *)((u8 *)(arg0) + 0x10)) = 0U;
    }
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)((arg0 + 8)) + 4)) = var_r1;
}
