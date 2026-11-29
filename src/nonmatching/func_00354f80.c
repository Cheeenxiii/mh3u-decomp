/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003586dc(s32, s32, s32, u8, s32);
s32 func_003609a0(s32, s32, s32, s32, s32 *);
s32 func_0057e268(s32, s32, s32, u8 *, s32 *);
s32 func_0057efac(s32, s32 *, u8);
s32 func_00580784(s32, s32 *, u8);
s32 resetStatus(s32, u8);
s32 uIDCommonEquip_initEquipText();
s32 uIDCommonEquip_initEquip_0034dde0();

void func_00354f80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp4;
    s32 spC;
    s32 sp10;
    s32 sp18;

    if ((func_0057e268(arg2, arg3, 0, &arg5, &sp18) != 1) && (func_00580784(arg2, &sp18, arg5) != 1)) {
        if (arg4 != 0) {
            uIDCommonEquip_initEquipText();
        } else {
            uIDCommonEquip_initEquip_0034dde0();
        }
        func_0057efac(arg2, &sp18, arg5);
        func_003586dc(arg0, arg1, 0, (u8) arg4, 1);
        sp10 = 8;
        spC = 0;
        (*(s32 *)((u8 *)(&sp4) + 0)) = (s32) (u8) arg4;
        (*(s32 *)((u8 *)(&sp4) + 4)) = (s32) arg5;
        func_003609a0(arg0, arg1, arg2, 0, &sp18);
        resetStatus(arg2, arg5);
    }
}
