/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00535f7c(u8 *, u8 *, s32);

void uIDCommonPauch_setFlag(u8 *arg0, s32 arg1, s16 arg2) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    if (arg1 & 2) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x380));
        if (temp_r0 != NULL) {
            (*(s16 *)((u8 *)(temp_r0) + 0x78)) = arg2;
        }
        func_00535f7c(arg0, (*(void **)((u8 *)(arg0) + 0x380)), 1);
    }
    if (arg1 & 4) {
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x380));
        if (temp_r0_2 != NULL) {
            (*(s16 *)((u8 *)(temp_r0_2) + 0x78)) = arg2;
        }
        func_00535f7c(arg0, (*(void **)((u8 *)(arg0) + 0x380)), 1);
    }
    if (arg1 & 8) {
        temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x37C));
        if (temp_r0_3 != NULL) {
            (*(s16 *)((u8 *)(temp_r0_3) + 0x78)) = arg2;
        }
        func_00535f7c(arg0, (*(void **)((u8 *)(arg0) + 0x37C)), 1);
    }
    if (arg1 & 0x10) {
        temp_r0_4 = (*(void **)((u8 *)(arg0) + 0x37C));
        if (temp_r0_4 != NULL) {
            (*(s16 *)((u8 *)(temp_r0_4) + 0x78)) = arg2;
        }
        func_00535f7c(arg0, (*(void **)((u8 *)(arg0) + 0x37C)), 1);
    }
    if (arg1 & 0x20) {
        temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x37C));
        if (temp_r0_5 != NULL) {
            (*(s16 *)((u8 *)(temp_r0_5) + 0x78)) = arg2;
        }
        func_00535f7c(arg0, (*(void **)((u8 *)(arg0) + 0x37C)), 1);
    }
    if (arg1 & 0x800) {
        temp_r0_6 = (*(void **)((u8 *)(arg0) + 0x388));
        if (temp_r0_6 != NULL) {
            (*(s16 *)((u8 *)(temp_r0_6) + 0x78)) = arg2;
        }
        func_00535f7c(arg0, (*(void **)((u8 *)(arg0) + 0x388)), 1);
    }
}
