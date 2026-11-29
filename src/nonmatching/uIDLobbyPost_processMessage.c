/* Not matching yet: equivalent code, a few instructions differ. */
/* name: processMessage */
#include "types.h"

void func_002d44c8(s32 *, s32);
void func_003f3bc4(u8 *, s32);
void func_0051c5bc(s32, s32);
s32 nID_cTouchManager_update(u8 *, s32 *);
void func_00535c34(u8 *, s32, s32, s32);
void func_00535c4c(u8 *, u8 *, s32);
void uIDLobbyPost_sendLobbyPostData(u8 *, u8);
extern s32 data_00c406a0;

void uIDLobbyPost_processMessage(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 var_r2;
    s32 temp_r0;
    u32 temp_r0_2;
    u32 i;
    u32 j;
    u8 temp_r0_4;
    u8 temp_r7;
    u8 *temp_r5;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r1_6;
    u8 *temp_r1_7;
    u8 *temp_r1_8;
    u8 *temp_r1_9;

    temp_r0 = *(s32 *)(arg0 + 4);
    temp_r5 = *(u8 **)(arg0 + 0x450);
    if (!(temp_r0 & 0x4000)) {
        *(s32 *)(arg0 + 4) = temp_r0 | 0x4000;
    }
    func_003f3bc4(arg0, 7);
    sp0 = 0;
    if ((*(u8 *)(temp_r5 + 0x39F) == 2) || (*(u8 *)(temp_r5 + 0x39C) != 1)) {
        temp_r0_2 = nID_cTouchManager_update(arg0 + 0x538, &sp0) - 2;
        switch (temp_r0_2) {
        default:
            break;
        case 0:
            for (i = 0; i < 8; i++) {
                temp_r1 = *(u8 **)(arg0 + i * 4 + 0x1EC);
                if ((temp_r1 != NULL) && (*(s32 *)(temp_r1 + 0x68) == sp0)) {
                    func_00535c4c(arg0, temp_r1, 1);
                    if (*(u8 *)(temp_r5 + 0x3B9) != i) {
                        func_002d44c8(&sp4, 3);
                    }
                    *(u8 *)(temp_r5 + 0x3B9) = i;
                    func_0051c5bc(data_00c406a0, 0x4C);
                }
            }
            for (j = 0; j < 3; j++) {
                temp_r1_2 = *(u8 **)(arg0 + j * 4 + 0x210);
                if ((temp_r1_2 != NULL) && (*(s32 *)(temp_r1_2 + 0x68) == sp0)) {
                    temp_r7 = *(u8 *)(temp_r5 + 0x3B8);
                    func_00535c4c(arg0, temp_r1_2, 1);
                    *(u8 *)(temp_r5 + 0x3B8) = j;
                    if (j != temp_r7) {
                        *(u8 *)(temp_r5 + 0x3B9) = 0;
                        func_0051c5bc(data_00c406a0, 0x4C);
                        func_002d44c8(&sp4, 6);
                    }
                }
            }
            break;
        case 1:
            for (i = 0; i < 8; i++) {
                temp_r1_3 = *(u8 **)(arg0 + i * 4 + 0x1EC);
                if ((temp_r1_3 != NULL) && (*(s32 *)(temp_r1_3 + 0x68) == sp0)) {
                    func_00535c4c(arg0, temp_r1_3, 1);
                }
            }
            for (j = 0; j < 3; j++) {
                temp_r1_4 = *(u8 **)(arg0 + j * 4 + 0x210);
                if ((temp_r1_4 != NULL) && (*(s32 *)(temp_r1_4 + 0x68) == sp0)) {
                    func_00535c4c(arg0, temp_r1_4, 1);
                }
            }
            break;
        case 2:
            for (i = 0; i < 8; i++) {
                temp_r1_5 = *(u8 **)(arg0 + i * 4 + 0x1EC);
                if ((temp_r1_5 != NULL) && (*(s32 *)(temp_r1_5 + 0x68) == sp0)) {
                    func_00535c4c(arg0, temp_r1_5, 0);
                }
            }
            for (j = 0; j < 3; j++) {
                temp_r1_6 = *(u8 **)(arg0 + j * 4 + 0x210);
                if ((temp_r1_6 != NULL) && (*(s32 *)(*(u8 **)(arg0 + j * 4 + 0x1EC) + 0x68) == sp0)) {
                    func_00535c4c(arg0, temp_r1_6, 0);
                }
            }
            break;
        case 3:
            for (i = 0; i < 8; i++) {
                temp_r1_7 = *(u8 **)(arg0 + i * 4 + 0x1EC);
                if ((temp_r1_7 != NULL) && (*(s32 *)(temp_r1_7 + 0x68) == sp0)) {
                    func_00535c4c(arg0, temp_r1_7, 2);
                }
            }
            for (j = 0; j < 3; j++) {
                temp_r1_8 = *(u8 **)(arg0 + j * 4 + 0x210);
                if ((temp_r1_8 != NULL) && (*(s32 *)(temp_r1_8 + 0x68) == sp0)) {
                    func_00535c4c(arg0, temp_r1_8, 2);
                }
            }
            break;
        case 5:
            for (i = 0; i < 8; i++) {
                temp_r1_9 = *(u8 **)(arg0 + i * 4 + 0x1EC);
                if ((temp_r1_9 != NULL) && (*(s32 *)(temp_r1_9 + 0x68) == sp0)) {
                    func_00535c4c(arg0, temp_r1_9, 0);
                }
            }
            for (j = 0; j < 3; j++) {
                temp_r1_9 = *(u8 **)(arg0 + j * 4 + 0x210);
                if ((temp_r1_9 != NULL) && (*(s32 *)(temp_r1_9 + 0x68) == sp0)) {
                    func_00535c4c(arg0, temp_r1_9, 0);
                }
            }
            break;
        }
        for (i = 0; i < 8; i++) {
            temp_r1 = *(u8 **)(arg0 + i * 4 + 0x1EC);
            if (*(u8 *)(temp_r5 + 0x3B9) == i) {
                var_r2 = 1;
            } else if ((*(u8 *)(temp_r5 + 0x39F) == 2) && (*(u8 *)(temp_r5 + 0x39C) == 1) &&
                       (*(u8 *)(temp_r5 + 0x3A2) == i + *(u8 *)(temp_r5 + 0x3B8) * 8)) {
                var_r2 = 3;
            } else {
                var_r2 = 0;
            }
            func_00535c4c(arg0, temp_r1, var_r2);
        }
        temp_r0_4 = *(u8 *)(temp_r5 + 0x3B8);
        if ((*(u8 *)(arg0 + 0x44C) != temp_r0_4) || (*(u8 *)(temp_r5 + 0x3BA) != 0)) {
            func_00535c34(arg0, *(s32 *)(arg0 + 0x21C), temp_r0_4 + 4, 0);
            uIDLobbyPost_sendLobbyPostData(arg0, *(u8 *)(temp_r5 + 0x3B8));
            *(u8 *)(arg0 + 0x44C) = *(u8 *)(temp_r5 + 0x3B8);
        }
    }
}
