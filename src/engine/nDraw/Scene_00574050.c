#include "types.h"
#include "ptr.h"

void nDraw_Resource_release(u8 *arg0);
extern s32 data_00b732c4;

u8 *nDraw_Scene_dtor_00574050(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;

    temp_r0 = LDP(u8, arg0, 0xD4);
    LDP(s32, arg0, 0) = &data_00b732c4;
    if (temp_r0 != NULL) {
        nDraw_Resource_release(temp_r0);
        LDP(u8, arg0, 0xD4) = NULL;
    }
    temp_r0_2 = LDP(u8, arg0, 0xD8);
    if (temp_r0_2 != NULL) {
        nDraw_Resource_release(temp_r0_2);
        LDP(u8, arg0, 0xD8) = NULL;
    }
    temp_r0_3 = LDP(u8, arg0, 0xDC);
    if (temp_r0_3 != NULL) {
        nDraw_Resource_release(temp_r0_3);
        LDP(u8, arg0, 0xDC) = NULL;
    }
    temp_r0_4 = LDP(u8, arg0, 0xE0);
    if (temp_r0_4 != NULL) {
        nDraw_Resource_release(temp_r0_4);
        LDP(u8, arg0, 0xE0) = NULL;
    }
    temp_r0_5 = LDP(u8, arg0, 0xE8);
    if (temp_r0_5 != NULL) {
        nDraw_Resource_release(temp_r0_5);
        LDP(u8, arg0, 0xE8) = NULL;
    }
    temp_r0_6 = LDP(u8, arg0, 0xF0);
    if (temp_r0_6 != NULL) {
        nDraw_Resource_release(temp_r0_6);
        LDP(u8, arg0, 0xF0) = NULL;
    }
    temp_r0_7 = LDP(u8, arg0, 0xEC);
    if (temp_r0_7 != NULL) {
        nDraw_Resource_release(temp_r0_7);
        LDP(u8, arg0, 0xEC) = NULL;
    }
    temp_r0_8 = LDP(u8, arg0, 0xF8);
    if (temp_r0_8 != NULL) {
        nDraw_Resource_release(temp_r0_8);
        LDP(u8, arg0, 0xF8) = NULL;
    }
    temp_r0_9 = LDP(u8, arg0, 0xFC);
    if (temp_r0_9 != NULL) {
        nDraw_Resource_release(temp_r0_9);
        LDP(u8, arg0, 0xFC) = NULL;
    }
    temp_r0_10 = LDP(u8, arg0, 0xF4);
    if (temp_r0_10 != NULL) {
        nDraw_Resource_release(temp_r0_10);
        LDP(u8, arg0, 0xF4) = NULL;
    }
    temp_r0_11 = LDP(u8, arg0, 0x104);
    if (temp_r0_11 != NULL) {
        nDraw_Resource_release(temp_r0_11);
        LDP(u8, arg0, 0x104) = NULL;
    }
    temp_r0_12 = LDP(u8, arg0, 0x108);
    if (temp_r0_12 != NULL) {
        nDraw_Resource_release(temp_r0_12);
        LDP(u8, arg0, 0x108) = NULL;
    }
    temp_r0_13 = LDP(u8, arg0, 0x100);
    if (temp_r0_13 != NULL) {
        nDraw_Resource_release(temp_r0_13);
        LDP(u8, arg0, 0x100) = NULL;
    }
    temp_r0_14 = LDP(u8, arg0, 0x10C);
    if (temp_r0_14 != NULL) {
        nDraw_Resource_release(temp_r0_14);
        LDP(u8, arg0, 0x10C) = NULL;
    }
    temp_r0_15 = LDP(u8, arg0, 0x118);
    if (temp_r0_15 != NULL) {
        nDraw_Resource_release(temp_r0_15);
        LDP(u8, arg0, 0x118) = NULL;
    }
    temp_r0_16 = LDP(u8, arg0, 0x11C);
    if (temp_r0_16 != NULL) {
        nDraw_Resource_release(temp_r0_16);
        LDP(u8, arg0, 0x11C) = NULL;
    }
    return arg0;
}
