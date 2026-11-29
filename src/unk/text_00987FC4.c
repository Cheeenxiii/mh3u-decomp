#include "types.h"

void func_00851180(s32 arg0);
u8 * func_008959c0(s32 arg0, s32 arg1);
u8 * sAinpc_getActiveNpc(u8 *self, s32 arg1);
void uPlayer_resetCounters(u8 *arg0);
extern u8 *data_00c1bc30;
extern s32 data_00c1bff8;
extern u8 *data_00c40738;
s32 func_0083c670(s32);

void func_00987fc4(s32 arg0) {
    s32 temp_r1_2;
    s32 temp_r5;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r1_3;

    var_r4 = 0;
    temp_r5 = (*(s32 *)((u8 *)(data_00c40738) + 0x18));
    if (temp_r5 > 0) {
        do {
            temp_r0 = func_008959c0((s32) data_00c40738, var_r4);
            if (temp_r0 != NULL) {
                uPlayer_resetCounters(temp_r0);
            }
            var_r4 += 1;
        } while (var_r4 < temp_r5);
    }
    var_r4_2 = 0;
    do {
        temp_r0_2 = (u8 *) (data_00c1bff8 + (var_r4_2 * 4));
        temp_r1 = (*(void **)((u8 *)(temp_r0_2) + 0x14));
        if (temp_r1 != NULL) {
            temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
            if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                (*(void **)((u8 *)(temp_r0_2) + 0x14)) = NULL;
            }
        }
        temp_r0_3 = (*(void **)((u8 *)(temp_r0_2) + 0x14));
        if (temp_r0_3 != NULL) {
            (*(s8 *)((u8 *)(temp_r0_3) + 0x1613)) = 0;
            func_00851180((s32) temp_r0_3);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0x20);
    var_r4_3 = 0;
    do {
        temp_r0_4 = sAinpc_getActiveNpc(data_00c1bc30, var_r4_3);
        if (temp_r0_4 != NULL) {
            temp_r1_3 = (*(void **)((u8 *)(temp_r0_4) + 0xD5C));
            (*(s8 *)((u8 *)(temp_r1_3) + 0x104)) = 0;
            (*(s16 *)((u8 *)(temp_r1_3) + 0xF4)) = 0;
            (*(s16 *)((u8 *)(temp_r1_3) + 0x10C)) = 0;
            (*(s16 *)((u8 *)(temp_r1_3) + 0x10E)) = 0;
            (*(s16 *)((u8 *)(temp_r1_3) + 0x12E)) = 0;
            (*(s16 *)((u8 *)(temp_r1_3) + 0x13E)) = 0;
            (*(s16 *)((u8 *)(temp_r1_3) + 0x11E)) = 0;
            (*(s16 *)((u8 *)(temp_r1_3) + 0x14E)) = 0;
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 2);
}

void func_009880c4(u8 *arg0, s32 arg1) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x14));
    if (var_r4 != NULL) {
        do {
            if (((*(u8 *)((u8 *)(var_r4) + 0x34)) == 1) && ((*(s32 *)((u8 *)(var_r4) + 0x30)) == arg1)) {
                (*(s32 *)((u8 *)(var_r4) + 0x78)) = (s32) ((*(s32 *)((u8 *)(var_r4) + 0x2C)) - func_0083c670(arg1));
                (*(s32 *)((u8 *)(var_r4) + 0x2C)) = 0;
            }
            var_r4 = (*(void **)((u8 *)(var_r4) + 0));
        } while (var_r4 != NULL);
    }
}

void addItemValue(u8 *arg0, s32 arg1) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x24));
    if (var_r4 != NULL) {
        do {
            if (((*(u8 *)((u8 *)(var_r4) + 0x34)) == 1) && ((*(s32 *)((u8 *)(var_r4) + 0x30)) == arg1)) {
                (*(s32 *)((u8 *)(var_r4) + 0x2C)) = (s32) (func_0083c670(arg1) + (*(s32 *)((u8 *)(var_r4) + 0x78)));
            }
            var_r4 = (*(void **)((u8 *)(var_r4) + 0));
        } while (var_r4 != NULL);
    }
}
