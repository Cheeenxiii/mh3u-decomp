/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00236790(s32, s32, s32, s32);

void func_00238608(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r1;
    f32 temp_f0;
    f32 temp_f1;

    temp_r1 = (*(s32 *)((u8 *)(arg2) + 0));
    temp_r0 = (*(s32 *)((u8 *)(arg2) + 4));
    temp_f0 = (*(f32 *)((u8 *)(arg2) + 8));
    temp_f1 = (*(f32 *)((u8 *)(arg2) + 0xC));
    func_00236790((s32)(arg0 + 0xB0), arg1, temp_r0, temp_r1);
    (*(f32 *)((u8 *)(arg0) + 0xC4)) = temp_f0;
    (*(f32 *)((u8 *)(arg0) + 0xC0)) = temp_f0;
    (*(s32 *)((u8 *)(arg0) + 0xD8)) = (*(s32 *)((u8 *)(arg2) + 0x10));
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (*(s32 *)((u8 *)(arg0) + 0xC)) | 0x08000000;
}
