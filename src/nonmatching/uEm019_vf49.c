/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005bdca4(s32, s16, u8);
s32 func_0073f348(u8 *, s32);
s32 func_0073f574(u8 *, s32, s32);
s32 func_008338b0();
s32 func_00839598(u8 *);
s32 func_00845b14(u8 *, s32);
u8 *func_008959c0(s32, s8);
extern s32 data_00c1bff8;
extern u8 *data_00c3b978;
extern s32 data_00c40738;

void uEm019_vf49(u8 *arg0) {
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_4;
    u8 temp_r1_5;
    u8 temp_r1_6;
    u8 temp_r1_7;
    u8 temp_r1_8;
    u8 var_r1;
    u8 var_r1_2;
    u8 var_r1_3;
    u8 var_r1_4;
    u8 var_r1_5;
    u8 var_r1_6;
    u8 var_r1_7;
    u8 var_r1_8;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r7;

    temp_r5 = arg0 + 0x1000 + 0xE70;
    if (func_008338b0() != 0) {
        func_0073f574(arg0, 0xFFFF, 0);
    }
    if ((*(u8 *)((u8 *)(temp_r5) + 0x10E)) != 0) {
        func_00845b14(arg0, 0);
    }
    temp_r0 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
    temp_r4 = arg0 + 0x1800;
    if ((temp_r0 != NULL) && (temp_r7 = (*(void **)((u8 *)(temp_r0) + 0xD5C)), (temp_r7 != NULL))) {
        if (func_00839598(arg0) != 0) {
            temp_r0_2 = (*(void **)((u8 *)(temp_r4) + 0x248));
            if ((*(u8 *)((u8 *)(temp_r7) + 0x56)) != (*(u8 *)((u8 *)(temp_r0_2) + 0xDB))) {
                if ((*(u8 *)((u8 *)(temp_r0_2) + 3)) == 0x13) {
                    func_0073f348(arg0, 0);
                    func_0073f348(arg0, 1);
                    func_0073f348(arg0, 2);
                    func_0073f348(arg0, 3);
                    func_0073f348(arg0, 4);
                    func_0073f348(arg0, 5);
                    func_0073f348(arg0, 6);
                    func_0073f348(arg0, 7);
                }
                if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 3)) == 0x39) {
                    func_0073f348(arg0, 0);
                    func_0073f348(arg0, 2);
                    func_0073f348(arg0, 3);
                    func_0073f348(arg0, 4);
                    func_0073f348(arg0, 5);
                    func_0073f348(arg0, 6);
                    func_0073f348(arg0, 7);
                }
            }
        }
    }
    temp_r0_3 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0_3) + 0xDE));
    if ((*(u16 *)((u8 *)(temp_r5) + 8)) != 0) {
        var_r1 = temp_r1 | 1;
    } else {
        var_r1 = temp_r1 & 0xFE;
    }
    (*(u8 *)((u8 *)(temp_r0_3) + 0xDE)) = var_r1;
    temp_r0_4 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r1_2 = (*(u8 *)((u8 *)(temp_r0_4) + 0xDE));
    if ((*(u16 *)((u8 *)(temp_r5) + 0xA)) != 0) {
        var_r1_2 = temp_r1_2 | 2;
    } else {
        var_r1_2 = temp_r1_2 & 0xFD;
    }
    (*(u8 *)((u8 *)(temp_r0_4) + 0xDE)) = var_r1_2;
    temp_r0_5 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r1_3 = (*(u8 *)((u8 *)(temp_r0_5) + 0xDE));
    if ((*(u16 *)((u8 *)(temp_r5) + 0xC)) != 0) {
        var_r1_3 = temp_r1_3 | 4;
    } else {
        var_r1_3 = temp_r1_3 & 0xFB;
    }
    (*(u8 *)((u8 *)(temp_r0_5) + 0xDE)) = var_r1_3;
    temp_r0_6 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r1_4 = (*(u8 *)((u8 *)(temp_r0_6) + 0xDE));
    if ((*(u16 *)((u8 *)(temp_r5) + 0xE)) != 0) {
        var_r1_4 = temp_r1_4 | 8;
    } else {
        var_r1_4 = temp_r1_4 & 0xF7;
    }
    (*(u8 *)((u8 *)(temp_r0_6) + 0xDE)) = var_r1_4;
    temp_r0_7 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r1_5 = (*(u8 *)((u8 *)(temp_r0_7) + 0xDE));
    if ((*(u16 *)((u8 *)(temp_r5) + 0x10)) != 0) {
        var_r1_5 = temp_r1_5 | 0x10;
    } else {
        var_r1_5 = temp_r1_5 & 0xEF;
    }
    (*(u8 *)((u8 *)(temp_r0_7) + 0xDE)) = var_r1_5;
    temp_r0_8 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r1_6 = (*(u8 *)((u8 *)(temp_r0_8) + 0xDE));
    if ((*(u16 *)((u8 *)(temp_r5) + 0x12)) != 0) {
        var_r1_6 = temp_r1_6 | 0x20;
    } else {
        var_r1_6 = temp_r1_6 & 0xDF;
    }
    (*(u8 *)((u8 *)(temp_r0_8) + 0xDE)) = var_r1_6;
    temp_r0_9 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r1_7 = (*(u8 *)((u8 *)(temp_r0_9) + 0xDE));
    if ((*(u16 *)((u8 *)(temp_r5) + 0x14)) != 0) {
        var_r1_7 = temp_r1_7 | 0x40;
    } else {
        var_r1_7 = temp_r1_7 & 0xBF;
    }
    (*(u8 *)((u8 *)(temp_r0_9) + 0xDE)) = var_r1_7;
    temp_r0_10 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r1_8 = (*(u8 *)((u8 *)(temp_r0_10) + 0xDE));
    if ((*(u16 *)((u8 *)(temp_r5) + 0x16)) != 0) {
        var_r1_8 = temp_r1_8 | 0x80;
    } else {
        var_r1_8 = temp_r1_8 & 0x7F;
    }
    (*(u8 *)((u8 *)(temp_r0_10) + 0xDE)) = var_r1_8;
    if (((*(u8 *)((u8 *)(arg0) + 0x1FA8)) != 0) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x134))(arg0) == 0)) {
        temp_r0_11 = (*(void **)((u8 *)(temp_r4) + 0x248));
        func_005bdca4(data_00c1bff8, (*(s16 *)((u8 *)(temp_r0_11) + 0x1C)), (*(u8 *)((u8 *)(temp_r0_11) + 0xDB)));
        (*(s8 *)((u8 *)((arg0 + 0x1C00)) + 0x3A8)) = 0;
    }
}
