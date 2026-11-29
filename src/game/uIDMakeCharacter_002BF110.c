#include "types.h"

void func_00386ce8(u8 *self);
void func_00386e00(u8 *self);
void func_003c360c(u8 *self);
void func_003c3724(u8 *self);
void func_00480088(s32 arg0, s32 arg1);
s32 func_00484a40();
s32 setWhiteColor();

void uIDMakeCharacter_updateState_002bf110(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_8;
    s32 var_r1;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_9;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x268));
    switch (temp_r0) {                              /* switch 1; irregular */
    case 3:                                         /* switch 1 */
        temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x17104));
        if (temp_r0_2 != NULL) {
            func_00386ce8(temp_r0_2);
        }
        temp_r0_3 = (*(u8 **)((u8 *)(arg0) + 0x17108));
        if (temp_r0_3 != NULL) {
            func_003c360c(temp_r0_3);
        }
        temp_r0_4 = (*(u8 **)((u8 *)(arg0) + 0x1710C));
        if (temp_r0_4 != NULL) {
            func_003c360c(temp_r0_4);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x170C0)) == 0) {
            return;
        }
        func_00484a40();
        return;
    case 0:                                         /* switch 1 */
        temp_r0_5 = (*(u8 **)((u8 *)(arg0) + 0x17104));
        if (temp_r0_5 != NULL) {
            func_00386e00(temp_r0_5);
        }
        temp_r0_6 = (*(u8 **)((u8 *)(arg0) + 0x17108));
        if (temp_r0_6 != NULL) {
            func_003c360c(temp_r0_6);
        }
        temp_r0_7 = (*(u8 **)((u8 *)(arg0) + 0x1710C));
        if (temp_r0_7 != NULL) {
            func_003c360c(temp_r0_7);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x170C0)) != 0) {
            setWhiteColor();
        }
        temp_r0_8 = (*(s32 *)((u8 *)(arg0) + 0x270));
        switch (temp_r0_8) {                        /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            var_r1 = 0x39;
            func_00480088((s32) arg0, var_r1);
            return;
        case 1:                                     /* switch 2 */
            var_r1 = 0x3A;
            /* Duplicate return node #45. Try simplifying control flow for better match */
            func_00480088((s32) arg0, var_r1);
            return;
        }
        break;
    case 1:                                         /* switch 1 */
        temp_r0_9 = (*(u8 **)((u8 *)(arg0) + 0x17104));
        if (temp_r0_9 != NULL) {
            func_00386ce8(temp_r0_9);
        }
        temp_r0_10 = (*(u8 **)((u8 *)(arg0) + 0x17108));
        if (temp_r0_10 != NULL) {
            func_003c3724(temp_r0_10);
        }
        temp_r0_11 = (*(u8 **)((u8 *)(arg0) + 0x1710C));
        if (temp_r0_11 != NULL) {
            func_003c360c(temp_r0_11);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x170C0)) != 0) {
            setWhiteColor();
        }
        var_r1 = 0x3B;
        /* Duplicate return node #45. Try simplifying control flow for better match */
        func_00480088((s32) arg0, var_r1);
        return;
    case 2:                                         /* switch 1 */
        temp_r0_12 = (*(u8 **)((u8 *)(arg0) + 0x17104));
        if (temp_r0_12 != NULL) {
            func_00386ce8(temp_r0_12);
        }
        temp_r0_13 = (*(u8 **)((u8 *)(arg0) + 0x17108));
        if (temp_r0_13 != NULL) {
            func_003c360c(temp_r0_13);
        }
        temp_r0_14 = (*(u8 **)((u8 *)(arg0) + 0x1710C));
        if (temp_r0_14 != NULL) {
            func_003c3724(temp_r0_14);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x170C0)) != 0) {
            setWhiteColor();
        }
        var_r1 = 0x3C;
        /* Duplicate return node #45. Try simplifying control flow for better match */
        func_00480088((s32) arg0, var_r1);
        return;
    }
}
