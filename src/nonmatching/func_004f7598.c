/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004ee944(s32 *, s32, s32, s32);
s32 *func_004f636c(s32 *, s32 *);
s32 func_004f63d8(s32, s32 *);
s32 func_004f63f4(s32 *, s32 *);
s32 func_004f6758(s32 *);
s32 func_004f67b0(s32 *, s32 *, s32, s32 *);
s32 func_004f6898(s32 *);
s32 func_004f7818();
s32 func_00a2b2c0(s32);
s32 func_00a2b410(s32);
s32 func_00a2b5c0(s32 *);
s32 getRemainingTime(s32 *);
s32 initTimer(s32 *, s32, s32);
extern s32 data_00d951cc;
extern s32 func_004f77cc;
extern s32 func_004f77e8;

s32 func_004f7598(s32 arg0, s32 arg1, s32 (*arg2)(s32, s32), s32 arg3, s32 arg4) {
    s32 sp0;
    s32 sp4;
    s32 spC;
    s32 sp10;
    s32 sp48;
    s32 sp4C;
    s32 sp54;
    s32 var_r0_4;
    s32 var_r5;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_5;

    if (arg0 != 0) {
        var_r5 = 0;
        if ((*(void **)((u8 *)(&data_00d951cc) + 0x14)) != NULL) {
            var_r0 = (*(void **)((u8 *)((*(void **)((u8 *)(&data_00d951cc) + 0x14))) + 0xC));
        } else {
            var_r0 = NULL;
        }
        if (var_r0 != NULL) {
            var_r0_2 = (*(void **)((u8 *)(var_r0) + 8));
        } else {
            var_r0_2 = NULL;
        }
        if (func_00a2b2c0((*(s32 *)((u8 *)(var_r0_2) + 0xC))) != 0) {
            if ((*(void **)((u8 *)(&data_00d951cc) + 0x14)) != NULL) {
                var_r0_3 = (*(void **)((u8 *)((*(void **)((u8 *)(&data_00d951cc) + 0x14))) + 0xC));
            } else {
                var_r0_3 = NULL;
            }
            if (var_r0_3 != NULL) {
                var_r0_4 = (*(s32 *)((u8 *)(var_r0_3) + 8));
            } else {
                var_r0_4 = 0;
            }
            if (func_00a2b410(var_r0_4 + 0x1CC) != 0) {
                goto block_15;
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            return 0;
        }
block_15:
        if ((*(void **)((u8 *)(&data_00d951cc) + 0x14)) != NULL) {
            var_r0_5 = (*(void **)((u8 *)((*(void **)((u8 *)(&data_00d951cc) + 0x14))) + 0xC));
        } else {
            var_r0_5 = NULL;
        }
        if (var_r0_5 != NULL) {
            var_r5 = (*(s32 *)((u8 *)(var_r0_5) + 8));
        }
        if (func_00a2b410(var_r5 + 0x1CC) != 0) {
            func_004ee944(&func_004f77cc, 0xA5, 0xE000001A, 0);
            sp48 = 0x8001000B;
            func_004f63d8(arg4, func_004f636c(&sp4C, &sp48));
            /* Duplicate return node #28. Try simplifying control flow for better match */
            return 1;
        }
        sp54 = 0x8001000B;
        func_004f636c(&sp48, &sp54);
        initTimer(&sp10, 0xA, arg1);
        func_004f6758(&sp10);
        if (func_00a2b5c0(&sp48) == 0) {
loop_23:
            spC = arg2(arg3, 0);
            func_004f63f4(&sp48, &spC);
            if (func_004f67b0(&sp10, &func_004f77cc, 0xAF, &func_004f77e8) != 0) {
                getRemainingTime(&sp10);
                func_004f7818();
                if (func_00a2b5c0(&sp48) == 0) {
                    goto loop_23;
                }
            }
        }
        if (func_00a2b5c0(&sp48) == 0) {
            func_004ee944(&func_004f77cc, 0xB9, 0xE000000C, 0);
            sp0 = 0x8001000B;
            func_004f63d8(arg4, func_004f636c(&sp4, &sp0));
            func_004f6898(&sp10);
            return 1;
        }
        func_004f63d8(arg4, &sp48);
        func_004f6898(&sp10);
        return 1;
    }
    return 0;
}
