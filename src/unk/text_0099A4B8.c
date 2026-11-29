#include "types.h"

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
    if ((u32) (*(u8 *)((u8 *)(arg1) + 2)) >= 0xEU) {
        (*(u8 *)((u8 *)(arg1) + 2)) = 0U;
    }
    if ((u32) (*(u8 *)((u8 *)(arg1) + 3)) >= 4U) {
        (*(u8 *)((u8 *)(arg1) + 3)) = 0U;
    }
    if ((u32) (*(u8 *)((u8 *)(arg1) + 4)) > 3U) {
        (*(u8 *)((u8 *)(arg1) + 4)) = 0U;
    }
    if ((u32) (*(u8 *)((u8 *)(arg1) + 5)) > 0xDU) {
        (*(u8 *)((u8 *)(arg1) + 5)) = 1U;
    }
    if ((u32) (*(u8 *)((u8 *)(arg1) + 0x92)) >= 2U) {
        (*(u8 *)((u8 *)(arg1) + 0x92)) = 0U;
    }
    if ((u32) (*(u8 *)((u8 *)(arg1) + 0x93)) >= 0xBU) {
        (*(u8 *)((u8 *)(arg1) + 0x93)) = 0U;
    }
    if ((u32) (*(u8 *)((u8 *)(arg1) + 0x96)) >= 0xDU) {
        (*(u8 *)((u8 *)(arg1) + 0x96)) = 0U;
    }
    if ((u32) (*(u8 *)((u8 *)(arg1) + 0x94)) >= 0x14U) {
        (*(u8 *)((u8 *)(arg1) + 0x94)) = 0U;
    }
    if ((u32) (*(u8 *)((u8 *)(arg1) + 0x95)) >= 0xAU) {
        (*(u8 *)((u8 *)(arg1) + 0x95)) = 0U;
    }
    if ((u32) (*(u16 *)((u8 *)(arg1) + 0)) >= 0x3E8U) {
        (*(u16 *)((u8 *)(arg1) + 0)) = 0x3E7U;
    }
    if ((u32) (*(u8 *)((u8 *)(arg1) + 0x99)) > 0x75U) {
        (*(u8 *)((u8 *)(arg1) + 0x99)) = 0U;
    }
    if (((u32) (*(u8 *)((u8 *)(arg1) + 0x97)) <= 2U) && ((u32) (*(u8 *)((u8 *)(arg1) + 0x98)) <= 0x64U)) {
        return;
    }
    (*(u8 *)((u8 *)(arg1) + 0x97)) = 2U;
    (*(u8 *)((u8 *)(arg1) + 0x98)) = 0U;
}
