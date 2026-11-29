#include "types.h"
#include "ptr.h"

void checkTimeout(s32 arg0, s32 arg1);
void resetState_0099cd54(s32 arg0, u8 *arg1);
void setState_00998f84(s32 arg0, s32 arg1, u8 *arg2);
void clampValues_0099a4b8(s32 arg0, u8 *arg1) {
    resetState_0099cd54(arg0, arg1 + 0x20);
    setState_00998f84(arg0, 5, arg1 + 0x30);
    setState_00998f84(arg0, 1, arg1 + 0x40);
    setState_00998f84(arg0, 3, arg1 + 0x50);
    setState_00998f84(arg0, 2, arg1 + 0x60);
    setState_00998f84(arg0, 4, arg1 + 0x70);
    checkTimeout(arg0, (s32) (arg1 + 0x80));
    if ((u32) (LD(u8, arg1, 2)) >= 0xEU) {
        LD(u8, arg1, 2) = 0U;
    }
    if ((u32) (LD(u8, arg1, 3)) >= 4U) {
        LD(u8, arg1, 3) = 0U;
    }
    if ((u32) (LD(u8, arg1, 4)) > 3U) {
        LD(u8, arg1, 4) = 0U;
    }
    if ((u32) (LD(u8, arg1, 5)) > 0xDU) {
        LD(u8, arg1, 5) = 1U;
    }
    if ((u32) (LD(u8, arg1, 0x92)) >= 2U) {
        LD(u8, arg1, 0x92) = 0U;
    }
    if ((u32) (LD(u8, arg1, 0x93)) >= 0xBU) {
        LD(u8, arg1, 0x93) = 0U;
    }
    if ((u32) (LD(u8, arg1, 0x96)) >= 0xDU) {
        LD(u8, arg1, 0x96) = 0U;
    }
    if ((u32) (LD(u8, arg1, 0x94)) >= 0x14U) {
        LD(u8, arg1, 0x94) = 0U;
    }
    if ((u32) (LD(u8, arg1, 0x95)) >= 0xAU) {
        LD(u8, arg1, 0x95) = 0U;
    }
    if ((u32) (LD(u16, arg1, 0)) >= 0x3E8U) {
        LD(u16, arg1, 0) = 0x3E7U;
    }
    if ((u32) (LD(u8, arg1, 0x99)) > 0x75U) {
        LD(u8, arg1, 0x99) = 0U;
    }
    if (((u32) (LD(u8, arg1, 0x97)) <= 2U) && ((u32) (LD(u8, arg1, 0x98)) <= 0x64U)) {
        return;
    }
    LD(u8, arg1, 0x97) = 2U;
    LD(u8, arg1, 0x98) = 0U;
}
