/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getTransform */
#include "types.h"

u8 *func_008959c0(s32, s32);
extern s32 data_00b914f0;
extern s32 data_00c40738;

void func_00165684(u8 *arg0, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    u8 *temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00b914f0) + 0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00b914f0) + 4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(&data_00b914f0) + 8));
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) (*(s32 *)((u8 *)(&data_00b914f0) + 0xC));
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (s32) (*(s32 *)((u8 *)(&data_00b914f0) + 0x10));
    temp_r0 = func_008959c0(data_00c40738, arg2);
    if (temp_r0 != NULL) {
        (*(s32 (**)(s32 *, u8 *, s32))((u8 *)(*(void **)temp_r0) + 0x94))(&sp0, temp_r0, arg3);
        (*(s32 *)((u8 *)(arg0) + 0)) = sp0;
        (*(s32 *)((u8 *)(arg0) + 4)) = sp4;
        (*(s32 *)((u8 *)(arg0) + 8)) = sp8;
        (*(s32 *)((u8 *)(arg0) + 0xC)) = spC;
        (*(s32 *)((u8 *)(arg0) + 0x10)) = sp10;
    }
}
