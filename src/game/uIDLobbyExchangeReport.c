#include "types.h"

void setFlags_00535d70(u8 *self, u8 *arg1, s32 arg2);
void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
void uIDLobbyExchangeReport_release(u8 *arg0) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    void **temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    var_r5 = 0;
    do {
        temp_r1 = (*(u8 **)((u8 *)((arg0 + (var_r5 * 4))) + 0x21C));
        if (temp_r1 != NULL) {
            setFlags_00535d70(arg0, temp_r1, 0);
        }
        var_r5 += 1;
    } while (var_r5 < 0x2D);
    var_r5_2 = 0;
    do {
        temp_r1_2 = (*(u8 **)((u8 *)((arg0 + (var_r5_2 * 4))) + 0x1F0));
        if (temp_r1_2 != NULL) {
            setFlags_00535d70(arg0, temp_r1_2, 0);
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 2);
    var_r5_3 = 0;
    do {
        temp_r0 = (*(u8 **)((u8 *)((arg0 + (var_r5_3 * 4))) + 0x1F8));
        if (temp_r0 != NULL) {
            uDrawIDGUI_setVisible(temp_r0, 0);
        }
        var_r5_3 += 1;
    } while (var_r5_3 < 3);
    var_r5_4 = 0;
    do {
        temp_r0_2 = (*(void ***)((u8 *)((arg0 + (var_r5_4 * 4))) + 0x204));
        if (temp_r0_2 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0xD8))(temp_r0_2);
        }
        var_r5_4 += 1;
    } while (var_r5_4 < 2);
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x20C));
    if (temp_r0_3 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_3) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0_3) + 0x70)) & ~1);
    }
    temp_r0_4 = (*(void **)((u8 *)(arg0) + 0x210));
    if (temp_r0_4 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_4) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0_4) + 0x70)) & ~1);
    }
}
