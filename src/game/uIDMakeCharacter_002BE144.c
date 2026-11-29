#include "types.h"

void func_00303988(s32 arg0);
void func_00386ff0(s32 arg0);
void func_00387144(s32 arg0);
void func_00480088(s32 arg0, s32 arg1);
s32 func_00484a40(u8 *arg0, s32 arg1, s32 arg2);
void initDefaultParams_00303834(s32 arg0);
s32 setWhiteColor();

void uIDMakeCharacter_calcWeaponType(u8 *arg0) {
    s32 var_r1;
    u32 temp_r1;

    temp_r1 = ((*(s32 *)((u8 *)(arg0) + 0x284)) * 3) + (*(s32 *)((u8 *)((arg0 + 0x284)) + 4));
    switch (temp_r1) {
    default:
        return;
    case 0:
        var_r1 = 0;
        (*(s32 *)((u8 *)(arg0) + 0x28C)) = var_r1;
        return;
    case 1:
        var_r1 = 1;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x28C)) = var_r1;
        return;
    case 2:
        var_r1 = 2;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x28C)) = var_r1;
        return;
    case 3:
    case 4:
    case 5:
        var_r1 = 3;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x28C)) = var_r1;
        return;
    }
}

void func_002be19c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 var_r1;
    u8 *temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x24C));
    switch (temp_r0) {
    case 2:
        temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x170C0));
        if (temp_r0_2 != NULL) {
            func_00484a40(temp_r0_2, arg1, arg2);
        }
        temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x170FC));
        if (temp_r0_3 != 0) {
            func_00386ff0(temp_r0_3);
        }
        temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x17100));
        if (temp_r0_4 == 0) {
            return;
        }
        initDefaultParams_00303834(temp_r0_4);
        return;
    case 0:
        temp_r0_5 = (*(s32 *)((u8 *)(arg0) + 0x170FC));
        if (temp_r0_5 != 0) {
            func_00387144(temp_r0_5);
        }
        temp_r0_6 = (*(s32 *)((u8 *)(arg0) + 0x17100));
        if (temp_r0_6 != 0) {
            initDefaultParams_00303834(temp_r0_6);
        }
        if ((*(u8 **)((u8 *)(arg0) + 0x170C0)) != NULL) {
            setWhiteColor();
        }
        var_r1 = 0x35;
        func_00480088((s32) arg0, var_r1);
        return;
    case 1:
        temp_r0_7 = (*(s32 *)((u8 *)(arg0) + 0x17100));
        if (temp_r0_7 != 0) {
            func_00303988(temp_r0_7);
        }
        temp_r0_8 = (*(s32 *)((u8 *)(arg0) + 0x170FC));
        if (temp_r0_8 != 0) {
            func_00386ff0(temp_r0_8);
        }
        if ((*(u8 **)((u8 *)(arg0) + 0x170C0)) != NULL) {
            setWhiteColor();
        }
        var_r1 = 0x36;
        /* Duplicate return node #25. Try simplifying control flow for better match */
        func_00480088((s32) arg0, var_r1);
        return;
    }
}
