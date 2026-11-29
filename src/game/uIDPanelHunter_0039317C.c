#include "types.h"

void setFlags_00535d70(u8 *self, u8 *arg1, s32 arg2);
void uIDPanelHunter_setDrawFlag(u8 *arg0, s32 arg1) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    

    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x2BC)), arg1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x2C0)), arg1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x2C4)), arg1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x2C8)), arg1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x324)), arg1);
    setFlags_00535d70(arg0, (*(u8 **)((u8 *)(arg0) + 0x328)), arg1);
    var_r5 = 0;
    do {
        
        setFlags_00535d70(arg0, (*(u8 **)((u8 *)(((u8 *)(arg0 + (var_r5 * 4)))) + 0x2E4)), arg1);
        setFlags_00535d70(arg0, (*(u8 **)((u8 *)(((u8 *)(arg0 + (var_r5 * 4)))) + 0x2F4)), arg1);
        setFlags_00535d70(arg0, (*(u8 **)((u8 *)(((u8 *)(arg0 + (var_r5 * 4)))) + 0x304)), arg1);
        if (arg1 == 0) {
            setFlags_00535d70(arg0, (*(u8 **)((u8 *)(((u8 *)(arg0 + (var_r5 * 4)))) + 0x314)), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
    var_r5_2 = 0;
    do {
        setFlags_00535d70(arg0, (*(u8 **)((u8 *)((arg0 + (var_r5_2 * 4))) + 0x2CC)), arg1);
        var_r5_2 += 1;
    } while (var_r5_2 < 2);
    var_r5_3 = 0;
    do {
        setFlags_00535d70(arg0, (*(u8 **)((u8 *)((arg0 + (var_r5_3 * 4))) + 0x32C)), arg1);
        var_r5_3 += 1;
    } while (var_r5_3 < 6);
    var_r5_4 = 0;
    do {
        setFlags_00535d70(arg0, (*(u8 **)((u8 *)((arg0 + (var_r5_4 * 4))) + 0x2D4)), arg1);
        var_r5_4 += 1;
    } while (var_r5_4 < 4);
}
