/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0041c728(u8 *self);
void func_0041c760(u8 *self);
void func_00437b60(u8 *self);
void func_00437b98(u8 *self);
void func_004567d4(u8 *self);
void func_0045680c(s32 arg0);
void func_0045695c(u8 *self);
void func_00456994(u8 *self);
void func_00480088(s32 arg0, s32 arg1);
void uIDMakeCharacter_updateState_002bdad0(u8 *arg0) {
    s32 temp_r0;
    s32 var_r1;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;

    temp_r0 = LD(s32, arg0, 0x228);
    switch (temp_r0) {
    case 3:
        temp_r0_2 = LDP(u8, arg0, 0x170D4);
        if (temp_r0_2 != NULL) {
            func_00456994(temp_r0_2);
        }
        temp_r0_3 = LDP(u8, arg0, 0x170D0);
        if (temp_r0_3 != NULL) {
            func_0041c728(temp_r0_3);
        }
        temp_r0_4 = LDP(u8, arg0, 0x170C8);
        if (temp_r0_4 != NULL) {
            func_00437b60(temp_r0_4);
        }
        temp_r0_5 = LDP(u8, arg0, 0x170CC);
        if (temp_r0_5 != NULL) {
            func_004567d4(temp_r0_5);
        }
        var_r1 = 3;
        func_00480088((s32) arg0, var_r1);
        return;
    case 0:
        temp_r0_6 = LDP(u8, arg0, 0x170C8);
        if (temp_r0_6 != NULL) {
            func_00437b98(temp_r0_6);
        }
        temp_r0_7 = LDP(u8, arg0, 0x170CC);
        if (temp_r0_7 != NULL) {
            func_004567d4(temp_r0_7);
        }
        temp_r0_8 = LDP(u8, arg0, 0x170D0);
        if (temp_r0_8 != NULL) {
            func_0041c728(temp_r0_8);
        }
        temp_r0_9 = LDP(u8, arg0, 0x170D4);
        if (temp_r0_9 != NULL) {
            func_0045695c(temp_r0_9);
        }
        var_r1 = 0;

        func_00480088((s32) arg0, var_r1);
        return;
    case 1:
        temp_r0_10 = LDP(u8, arg0, 0x170CC);
        if (temp_r0_10 != NULL) {
            func_0045680c((s32) temp_r0_10);
        }
        temp_r0_11 = LDP(u8, arg0, 0x170C8);
        if (temp_r0_11 != NULL) {
            func_00437b60(temp_r0_11);
        }
        temp_r0_12 = LDP(u8, arg0, 0x170D0);
        if (temp_r0_12 != NULL) {
            func_0041c728(temp_r0_12);
        }
        temp_r0_13 = LDP(u8, arg0, 0x170D4);
        if (temp_r0_13 != NULL) {
            func_0045695c(temp_r0_13);
        }
        var_r1 = 1;

        func_00480088((s32) arg0, var_r1);
        return;
    case 2:
        temp_r0_14 = LDP(u8, arg0, 0x170D0);
        if (temp_r0_14 != NULL) {
            func_0041c760(temp_r0_14);
        }
        temp_r0_15 = LDP(u8, arg0, 0x170C8);
        if (temp_r0_15 != NULL) {
            func_00437b60(temp_r0_15);
        }
        temp_r0_16 = LDP(u8, arg0, 0x170CC);
        if (temp_r0_16 != NULL) {
            func_004567d4(temp_r0_16);
        }
        temp_r0_17 = LDP(u8, arg0, 0x170D4);
        if (temp_r0_17 != NULL) {
            func_0045695c(temp_r0_17);
        }
        var_r1 = 2;

        func_00480088((s32) arg0, var_r1);
        return;
    }
}
