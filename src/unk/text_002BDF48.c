#include "types.h"

extern void *data_00c3b978;
extern void func_0058ed98(void *, s32, s32);
void func_003f669c(u8 *self);
void func_003f680c(u8 *self);
void func_0041c518(u8 *self);
void func_0041c688(u8 *self);
void func_004553d0(u8 *self);
void func_00455540(u8 *self);
void func_004689f0(s32 arg0);
void func_00468b74(s32 arg0);
void func_00480088(s32 arg0, s32 arg1);
s32 func_00484a40(u8 *arg0, s32 arg1, s32 arg2);
s32 setWhiteColor();

void func_002bdf48(u8 *self)
{
    void *g = data_00c3b978;
    switch (*(s32 *)(self + 0x264)) {
    case 0: func_0058ed98(g, 0x13, 0); break;
    case 1: func_0058ed98(g, 0x13, 1); break;
    }
}

void updateByState_002bdf78(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_20;
    s32 temp_r0_5;
    s32 temp_r0_9;
    s32 var_r1;
    u32 temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;

    temp_r0 = (*(u32 *)((u8 *)(arg0) + 0x244));
    switch (temp_r0) {
    default:
        return;
    case 0:
        temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x170E4));
        if (temp_r0_2 != NULL) {
            func_0041c688(temp_r0_2);
        }
        temp_r0_3 = (*(u8 **)((u8 *)(arg0) + 0x170E8));
        if (temp_r0_3 != NULL) {
            func_004553d0(temp_r0_3);
        }
        temp_r0_4 = (*(u8 **)((u8 *)(arg0) + 0x170EC));
        if (temp_r0_4 != NULL) {
            func_003f669c(temp_r0_4);
        }
        temp_r0_5 = (*(s32 *)((u8 *)(arg0) + 0x170F0));
        if (temp_r0_5 != 0) {
            func_004689f0(temp_r0_5);
        }
        if ((*(u8 **)((u8 *)(arg0) + 0x170C0)) != NULL) {
            setWhiteColor();
        }
        var_r1 = 0x24;
        func_00480088((s32) arg0, var_r1);
        return;
    case 1:
        temp_r0_6 = (*(u8 **)((u8 *)(arg0) + 0x170E8));
        if (temp_r0_6 != NULL) {
            func_00455540(temp_r0_6);
        }
        temp_r0_7 = (*(u8 **)((u8 *)(arg0) + 0x170E4));
        if (temp_r0_7 != NULL) {
            func_0041c518(temp_r0_7);
        }
        temp_r0_8 = (*(u8 **)((u8 *)(arg0) + 0x170EC));
        if (temp_r0_8 != NULL) {
            func_003f669c(temp_r0_8);
        }
        temp_r0_9 = (*(s32 *)((u8 *)(arg0) + 0x170F0));
        if (temp_r0_9 != 0) {
            func_004689f0(temp_r0_9);
        }
        if ((*(u8 **)((u8 *)(arg0) + 0x170C0)) != NULL) {
            setWhiteColor();
        }
        var_r1 = 0x25;
        /* Duplicate return node #63. Try simplifying control flow for better match */
        func_00480088((s32) arg0, var_r1);
        return;
    case 2:
        temp_r0_10 = (*(u8 **)((u8 *)(arg0) + 0x170EC));
        if (temp_r0_10 != NULL) {
            func_003f680c(temp_r0_10);
        }
        temp_r0_11 = (*(u8 **)((u8 *)(arg0) + 0x170E4));
        if (temp_r0_11 != NULL) {
            func_0041c518(temp_r0_11);
        }
        temp_r0_12 = (*(u8 **)((u8 *)(arg0) + 0x170E8));
        if (temp_r0_12 != NULL) {
            func_004553d0(temp_r0_12);
        }
        temp_r0_13 = (*(s32 *)((u8 *)(arg0) + 0x170F0));
        if (temp_r0_13 != 0) {
            func_004689f0(temp_r0_13);
        }
        if ((*(u8 **)((u8 *)(arg0) + 0x170C0)) != NULL) {
            setWhiteColor();
        }
        var_r1 = 0x26;
        /* Duplicate return node #63. Try simplifying control flow for better match */
        func_00480088((s32) arg0, var_r1);
        return;
    case 3:
        temp_r0_14 = (*(s32 *)((u8 *)(arg0) + 0x170F0));
        if (temp_r0_14 != 0) {
            func_00468b74(temp_r0_14);
        }
        temp_r0_15 = (*(u8 **)((u8 *)(arg0) + 0x170EC));
        if (temp_r0_15 != NULL) {
            func_003f669c(temp_r0_15);
        }
        temp_r0_16 = (*(u8 **)((u8 *)(arg0) + 0x170E4));
        if (temp_r0_16 != NULL) {
            func_0041c518(temp_r0_16);
        }
        temp_r0_17 = (*(u8 **)((u8 *)(arg0) + 0x170E8));
        if (temp_r0_17 != NULL) {
            func_004553d0(temp_r0_17);
        }
        if ((*(u8 **)((u8 *)(arg0) + 0x170C0)) != NULL) {
            setWhiteColor();
        }
        var_r1 = 0x3E;
        /* Duplicate return node #63. Try simplifying control flow for better match */
        func_00480088((s32) arg0, var_r1);
        return;
    case 4:
        temp_r0_18 = (*(u8 **)((u8 *)(arg0) + 0x170C0));
        if (temp_r0_18 != NULL) {
            func_00484a40(temp_r0_18, arg1, arg2);
        }
        if ((*(u8 **)((u8 *)(arg0) + 0x170E4)) != NULL) {
            func_003f669c((*(u8 **)((u8 *)(arg0) + 0x170EC)));
        }
        if ((*(u8 **)((u8 *)(arg0) + 0x170EC)) != NULL) {
            func_0041c518((*(u8 **)((u8 *)(arg0) + 0x170E4)));
        }
        temp_r0_19 = (*(u8 **)((u8 *)(arg0) + 0x170E8));
        if (temp_r0_19 != NULL) {
            func_004553d0(temp_r0_19);
        }
        temp_r0_20 = (*(s32 *)((u8 *)(arg0) + 0x170F0));
        if (temp_r0_20 != 0) {
            func_004689f0(temp_r0_20);
        }
        var_r1 = 0x27;
        /* Duplicate return node #63. Try simplifying control flow for better match */
        func_00480088((s32) arg0, var_r1);
        return;
    }
}
