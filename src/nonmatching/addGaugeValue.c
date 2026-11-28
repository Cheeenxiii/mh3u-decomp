/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateClampValue */
#include "types.h"

extern s32 func_0098967f;

void addGaugeValue(u8 *arg0, s32 arg1) {
    u32 temp_r1;
    u32 temp_r3;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r3_2;

    temp_ip = (u8 *)(*(s32 *)(arg0 + 0x14)) + 0x5800;
    temp_r3 = (*(u32 *)(temp_ip + 0x328)) + arg1;
    (*(u32 *)(temp_ip + 0x328)) = temp_r3;
    temp_ip_2 = (u8 *)(*(s32 *)(arg0 + 0x14)) + 0x5800;
    if (temp_r3 > (u32)&func_0098967f) {
        (*(s32 **)(temp_ip_2 + 0x328)) = &func_0098967f;
    } else if ((s32)temp_r3 < 0) {
        (*(s32 **)(temp_ip_2 + 0x328)) = NULL;
    }
    if (arg1 <= 0) {
        return;
    }
    temp_r3_2 = (u8 *)(*(s32 *)(arg0 + 0x14)) + 0x5000;
    temp_r1 = arg1 + (*(u32 *)(temp_r3_2 + 0xB30));
    (*(u32 *)(temp_r3_2 + 0xB30)) = temp_r1;
    if (temp_r1 > (u32)&func_0098967f) {
        (*(s32 **)(((u8 *)(*(s32 *)(arg0 + 0x14)) + 0x5000) + 0xB30)) = &func_0098967f;
    }
}
