#include "types.h"

void uIDLobbyFarmFarm1_clearFlags(u8 *arg0) {
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r2;

    var_r1 = 0;
    do {
        temp_r2 = (*(void **)((u8 *)((arg0 + (var_r1 * 4))) + 0x1EC));
        if (temp_r2 != NULL) {
            (*(s32 *)((u8 *)(temp_r2) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r2) + 0x70)) & ~1);
        }
        var_r1 += 1;
    } while (var_r1 < 0xF);
    temp_r1 = (*(void **)((u8 *)(arg0) + 0x22C));
    if (temp_r1 != NULL) {
        (*(s32 *)((u8 *)(temp_r1) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r1) + 0x70)) & ~1);
    }
    temp_r1_2 = (*(void **)((u8 *)(arg0) + 0x230));
    if (temp_r1_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r1_2) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r1_2) + 0x70)) & ~1);
    }
    temp_r1_3 = (*(void **)((u8 *)(arg0) + 0x234));
    if (temp_r1_3 != NULL) {
        (*(s32 *)((u8 *)(temp_r1_3) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r1_3) + 0x70)) & ~1);
    }
    temp_r1_4 = (*(void **)((u8 *)(arg0) + 0x258));
    if (temp_r1_4 != NULL) {
        (*(s32 *)((u8 *)(temp_r1_4) + 4)) = (s32) ((*(s32 *)((u8 *)(temp_r1_4) + 4)) & ~0x4000);
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x238));
    (*(s32 *)((u8 *)(temp_r0) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x70)) & ~1);
}
