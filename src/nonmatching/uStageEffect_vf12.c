/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00590ebc(s32);
s32 func_008858f8(s32);
s32 func_00a345ec();
s32 isBelowThreshold(s32);
s32 uEffect_vf12(u8 *, s32);
extern s32 data_00c39f90;
extern s32 data_00c3b978;
extern s32 data_00c3b9cc;
extern u8 *data_00c42554;

void uStageEffect_vf12(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 temp_r2;

    if (((*(u8 *)((u8 *)(arg0) + 0x234)) == 0) || (func_00590ebc(data_00c3b978) == 0) || (func_008858f8(data_00c39f90) != 0)) {
        temp_r1 = (*(u8 *)((u8 *)(data_00c42554) + 0xED));
        temp_r2 = (*(u8 *)((u8 *)(data_00c42554) + 0xEE));
        if ((temp_r1 != 1) && (temp_r1 != 0xF)) {
            /* Duplicate return node #11. Try simplifying control flow for better match */
            uEffect_vf12(arg0, arg1);
            return;
        }
        if ((temp_r2 != 7) && (temp_r2 != 0xC)) {
            /* Duplicate return node #11. Try simplifying control flow for better match */
            uEffect_vf12(arg0, arg1);
            return;
        }
        if ((func_00a345ec() == 0) || (isBelowThreshold(data_00c3b9cc) != 0)) {
            uEffect_vf12(arg0, arg1);
        }
    }
}
