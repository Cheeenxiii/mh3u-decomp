/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 consumeAmmo(u8 *, u8 *, s8, s32);
s32 func_00256c74(s32, s32);
s32 func_002d44c8(s32 *, s32);
s32 func_0058e194(s32);
s32 func_005d3ba8(u8 *, s32);
s32 func_005e65a0(u8 *, u8 *, s32);
s32 func_0060690c(u8 *, u8 *);
s32 func_0060e04c(u8 *, u8 *);
s32 func_00a340a0(u8 *);
s32 uPlayer_setup(s32, s32, s32, s32);
extern s32 data_00c3b978;
extern s32 data_00c3b9cc;
extern u8 *data_00c406a0;

void func_00602020(u8 *arg0, u8 *arg1) {
    s32 sp0;
    s16 temp_r0_3;
    s32 temp_r0_4;
    s8 var_r2;
    u32 var_r5;
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r0 = (*(u8 *)((u8 *)(data_00c406a0) + 0x30C));
    switch (temp_r0) {                              /* switch 1; irregular */
    case 0x65:                                      /* switch 1 */
        (*(s16 *)((u8 *)(arg1) + 0x34)) = 0;
    case 1:                                         /* switch 2 */
block_10:
        var_r2 = 2;
        temp_r0_2 = (*(u8 *)((u8 *)(arg0) + 0x4D9D));
        switch (temp_r0_2) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            break;
        case 1:                                     /* switch 3 */
            var_r2 = 0;
            break;
        case 2:                                     /* switch 3 */
            var_r2 = 1;
            break;
        }
        (*(s8 *)((u8 *)(arg1) + 0xE8)) = var_r2;
        temp_r0_3 = (*(s16 *)((u8 *)(arg1) + 0x34));
        switch (temp_r0_3) {                        /* switch 4; irregular */
        case 1:                                     /* switch 4 */
        case 2:                                     /* switch 4 */
            if (temp_r0_3 != 1) {
                var_r5 = 1;
            } else {
                var_r5 = 0;
            }
            switch (var_r2) {                       /* switch 5; irregular */
            case 2:                                 /* switch 5 */
                if ((s32) (*(s32 *)((u8 *)((arg1 + (var_r5 * 4))) + 0xEC)) > 0) {
                    if (var_r5 >= 2U) {
                        if (((*(u8 *)((u8 *)(arg1) + 0xF4)) == 0) && ((*(u8 *)((u8 *)(arg1) + 0xF5)) == 0)) {
                            goto block_45;
                        }
                        /* Duplicate return node #44. Try simplifying control flow for better match */
                        func_002d44c8(&sp0, 2);
                        return;
                    }
                    if ((*(u8 *)((u8 *)((arg1 + var_r5)) + 0xF4)) == 0) {
block_45:
                        if ((func_00a340a0(arg0) == 1) && (var_r5 == 0)) {
                            /* Duplicate return node #44. Try simplifying control flow for better match */
                            func_002d44c8(&sp0, 2);
                            return;
                        }
                        (*(s8 *)((u8 *)(arg1) + 0)) = 4;
                        (*(s8 *)((u8 *)(arg1) + 1)) = 3;
                        (*(s16 *)((u8 *)(arg1) + 0x1C)) = 0;
                        func_002d44c8(&sp0, 0);
                        return;
                    }
                    /* Duplicate return node #44. Try simplifying control flow for better match */
                    func_002d44c8(&sp0, 2);
                    return;
                }
            default:                                /* switch 5 */
                func_002d44c8(&sp0, 2);
                return;
            case 0:                                 /* switch 5 */
                if ((var_r5 != 1) || ((s32) (*(s32 *)((u8 *)(arg1) + 0xF0)) <= 0) || ((*(u8 *)((u8 *)(arg1) + 0xF5)) != 0)) {
                    /* Duplicate return node #44. Try simplifying control flow for better match */
                    func_002d44c8(&sp0, 2);
                    return;
                }
                goto block_45;
            }
            break;
        case 0:                                     /* switch 4 */
            if (var_r2 != 2) {
                consumeAmmo(arg0, arg1, var_r2, 0);
                (*(s16 *)((u8 *)(arg1) + 0x18)) = 0;
            }
            func_0060e04c(arg0, arg1);
            func_002d44c8(&sp0, 0x1B);
            return;
        }
        break;
    case 0x66:                                      /* switch 1 */
        (*(s16 *)((u8 *)(arg1) + 0x34)) = 1;
        goto block_10;
    case 0x68:                                      /* switch 1 */
        (*(s16 *)((u8 *)(arg1) + 0x34)) = 2;
        goto block_10;
    default:                                        /* switch 1 */
        temp_r0_4 = func_005e65a0(arg0, arg1 + 0x30, 0);
        switch (temp_r0_4) {                        /* switch 2; irregular */
        case 2:                                     /* switch 2 */
block_26:
            func_0060690c(arg0, arg1);
            if (func_0058e194(data_00c3b978) == 0) {
                uPlayer_setup((*(s32 *)((u8 *)(arg1) + 0x138)), 0, 5, 0x20);
                func_005d3ba8(arg0, 1);
                func_00256c74(data_00c3b9cc, 0);
                return;
            }
            break;
        }
        break;
    case 0x2:                                       /* switch 1 */
        func_002d44c8(&sp0, 1);
        goto block_26;
    }
}
