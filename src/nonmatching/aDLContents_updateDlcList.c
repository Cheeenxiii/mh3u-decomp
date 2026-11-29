/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/aDLContents.h"

s32 func_00105320(s32, s32, s32 *, u32);
s32 func_0010ebe8(s32, s32 *, s32, s32);
extern s32 data_00b85538;
extern s32 data_00cb9328;
extern s32 func_00233e94;
extern s32 func_00233eb4;
extern s32 func_00233ec8;

/* updateDlcList */
void aDLContents_updateDlcList(aDLContents *this) {
    u32 sp0;
    u32 sp4;
    u32 sp8;
    s32 *var_r2;
    s32 temp_hi;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 temp_r5;
    u32 var_r3;
    u32 var_r7;
    u32 var_sl;

    if (((s32) ((*(s32 *)((u8 *)(&data_00cb9328) + 0x6C)) + 1) >= (s32) (*(s32 *)((u8 *)(&data_00cb9328) + 0x68))) && (((s32) (*(s32 *)((u8 *)(&data_00cb9328) + 0x60)) <= 0) || (((s32) (*(s32 *)((u8 *)(&data_00cb9328) + 0x60)) % 7) != 0))) {
        var_r1 = (s32) (*(s32 *)((u8 *)(&data_00cb9328) + 0x60)) % 7;
    } else {
        var_r1 = 7;
    }
    var_r4 = 0;
    (*(s32 *)((u8 *)(&data_00cb9328) + 0x5C)) = var_r1;
loop_10:
    if ((s32) (*(s32 *)((u8 *)(&data_00cb9328) + 0x5C)) > var_r4) {
        temp_r2 = (*(s32 *)((u8 *)(&data_00b85538) + 0x18)) + (var_r4 * 0x50C);
        sp0 = temp_r2 + 0x400 + 0xE4;
        func_0010ebe8((*(s32 *)((u8 *)this + 0x98B4)) + ((((*(s32 *)((u8 *)(&data_00cb9328) + 0x6C)) * 7) + var_r4) * 0x48), &func_00233e94, temp_r2, temp_r2 + 0x400 + 0x108);
        temp_r0 = *(s32 *)((u8 *)(*(s32 *)((u8 *)(&data_00b85538) + 0x18)) + (var_r4 * 0x50C));
        temp_r0_2 = temp_r0 / 100U;
        temp_r1 = temp_r0 % 100U;
        if (temp_r1 != 0) {
            sp0 = temp_r1;
            var_sl = temp_r0_2 % 100U;
            var_r7 = (u32) (temp_r0 / 10000U) % 100U;
            var_r3 = (u32) (temp_r0 / 1000000U) % 100U;
            var_r2 = &func_00233eb4;
            sp8 = sp0;
            var_r0 = (*(s32 *)((u8 *)(&data_00b85538) + 0x18)) + (var_r4 * 0x50C) + 4;
        } else {
            var_sl = temp_r0_2 % 100U;
            var_r7 = (u32) (temp_r0 / 10000U) % 100U;
            var_r3 = (u32) (temp_r0 / 1000000U) % 100U;
            var_r0 = (*(s32 *)((u8 *)(&data_00b85538) + 0x18)) + (var_r4 * 0x50C) + 4;
            var_r2 = &func_00233ec8;
        }
        sp0 = var_r7;
        sp4 = var_sl;
        func_00105320(var_r0, 0x10, var_r2, var_r3);
        temp_r0_3 = *(s32 *)((u8 *)(*(s32 *)((u8 *)(&data_00b85538) + 0x18)) + (var_r4 * 0x50C));
        temp_r5 = temp_r0_3;
        temp_hi = (u32) (temp_r0_3 / 100U) > (u32) ((u32) (*(u32 *)((u8 *)(&data_00cb9328) + 0x100)) / 100U);
        var_r4 += 1;
        if (temp_hi) {
            (*(u32 *)((u8 *)(&data_00cb9328) + 0x100)) = temp_r5;
        }
        goto loop_10;
    }
}
