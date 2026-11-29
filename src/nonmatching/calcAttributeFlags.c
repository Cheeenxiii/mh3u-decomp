/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: calcAttributeFlags */

s32 func_008953e8(s32, u8 *, void **, void **);
extern s32 data_00c40738;

s32 calcAttributeFlags(s32 arg0, u8 *arg1) {
    s32 sp0;
    s32 sp1;
    s32 sp4;
    u8 *sp8;
    u8 *spC;
    s32 temp_sb;
    s32 temp_sl_2;
    s32 var_r1_2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r8;
    s32 var_r8_2;
    u32 temp_sl;
    u32 temp_sl_3;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r8;
    u8 var_r1;
    u8 var_r3;
    u8 var_r3_2;
    u8 var_r8_3;

    var_r4 = 0;
    var_r5 = 0;
    var_r6 = 0;
    sp8 = NULL;
    spC = NULL;
    sp0 = 0;
    sp1 = 0;
    sp4 = 0;
    func_008953e8(data_00c40738, arg1, &sp8, &spC);
    if (sp8 != NULL) {
        if ((s32) (*(s8 *)((u8 *)(sp8) + 0xF)) > 0) {
            var_r3 = (*(u8 *)((u8 *)(sp8) + 0xE));
        } else {
            var_r3 = 0;
        }
        sp0 = var_r3;
        if ((s32) (*(s8 *)((u8 *)(sp8) + 0x11)) > 0) {
            var_r3_2 = (*(u8 *)((u8 *)(sp8) + 0x10));
        } else {
            var_r3_2 = 0;
        }
        sp1 = var_r3_2;
        if ((s32) (*(s8 *)((u8 *)(sp8) + 0x13)) > 0) {
            var_r1 = (*(u8 *)((u8 *)(sp8) + 0x12));
        } else {
            var_r1 = 0;
        }
        sp4 = var_r1;
    } else if (spC != NULL) {
        temp_r8 = *arg1;
        switch (temp_r8) {
        case 13:
            var_r8 = 0;
            do {
                temp_sl = (*(s32 *)((u8 *)((spC + (var_r8 * 4))) + 0x1C)) - 0xB;
                switch (temp_sl) {
                default:
                    break;
                case 0:
                    *(&sp0 + var_r6) = 1;
                    var_r6 += 1;
                    break;
                case 1:
                    *(&sp0 + var_r6) = 2;
                    var_r6 += 1;
                    break;
                case 2:
                    *(&sp0 + var_r6) = 3;
                    var_r6 += 1;
                    break;
                case 3:
                    *(&sp0 + var_r6) = 5;
                    var_r6 += 1;
                    break;
                case 4:
                    *(&sp0 + var_r6) = 4;
                    var_r6 += 1;
                    break;
                case 6:
                case 7:
                    *(&sp4 + var_r4) = 1;
                    var_r4 += 1;
                    break;
                case 8:
                    *(&sp4 + var_r4) = 2;
                    var_r4 += 1;
                    break;
                case 9:
                case 10:
                    *(&sp4 + var_r4) = 3;
                    var_r4 += 1;
                    break;
                case 12:
                case 13:
                    *(&sp4 + var_r4) = 4;
                    var_r4 += 1;
                    break;
                }
                var_r8 += 1;
            } while (var_r8 < 4);
            break;
        case 11:
            var_r8_2 = 0;
            do {
                temp_sl_2 = (*(s32 *)((u8 *)((spC + (var_r8_2 * 4))) + 0x1C));
                switch (temp_sl_2) {
                default:
                    temp_sl_3 = temp_sl_2 - 0xF;
                    switch (temp_sl_3) {
                    default:
                        break;
                    case 0:
                        *(&sp0 + var_r6) = 1;
                        var_r6 += 1;
                        break;
                    case 1:
                        *(&sp0 + var_r6) = 2;
                        var_r6 += 1;
                        break;
                    case 2:
                        *(&sp0 + var_r6) = 3;
                        var_r6 += 1;
                        break;
                    case 3:
                        *(&sp0 + var_r6) = 5;
                        var_r6 += 1;
                        break;
                    case 4:
                        *(&sp0 + var_r6) = 4;
                        var_r6 += 1;
                        break;
                    case 23:
                    case 7:
                        *(&sp4 + var_r4) = 1;
                        var_r4 += 1;
                        break;
                    }
                    break;
                case 24:
                case 25:
                    *(&sp4 + var_r4) = 2;
                    var_r4 += 1;
                    break;
                case 42:
                case 43:
                    *(&sp4 + var_r4) = 4;
                    var_r4 += 1;
                    break;
                case 27:
                case 26:
                    *(&sp4 + var_r4) = 3;
                    var_r4 += 1;
                    break;
                }
                var_r8_2 += 1;
            } while (var_r8_2 < 4);
            break;
        case 17:
            if ((s32) (*(s8 *)((u8 *)(spC) + 0x15)) > 0) {
                var_r8_3 = (*(u8 *)((u8 *)(spC) + 0x14));
            } else {
                var_r8_3 = 0;
            }
            sp0 = var_r8_3;
            temp_sb = (*(s32 *)((u8 *)(spC) + 0x30));
            if (temp_sb & 2) {
                var_r4 = 1;
                sp4 = 1;
            }
            if (temp_sb & 3) {
                *(&sp4 + var_r4) = 2;
                var_r4 += 1;
            }
            if ((*(s32 *)((u8 *)(spC) + 0x30)) & 4) {
                *(&sp4 + var_r4) = 3;
                var_r4 += 1;
            }
            if ((*(s32 *)((u8 *)(spC) + 0x30)) & 8) {
                *(&sp4 + var_r4) = 4;
                var_r4 += 1;
            }
            if ((var_r8_3 + var_r4) != 0) {
                var_r5 = 0x800;
            }
            break;
        }
    }
    var_r1_2 = 0;
    do {
        temp_r3 = *(&sp0 + var_r1_2);
        if (temp_r3 != 0) {
            switch (temp_r3) {
            default:
                break;
            case 1:
                var_r5 |= 2;
                break;
            case 2:
                var_r5 |= 4;
                break;
            case 3:
                var_r5 |= 0x10;
                break;
            case 4:
                var_r5 |= 0x20;
                break;
            case 5:
                var_r5 |= 8;
                break;
            }
        }
        temp_r3_2 = *(&sp4 + var_r1_2);
        switch (temp_r3_2) {
        case 0:
            break;
        case 1:
            var_r5 |= 0x40;
            break;
        case 2:
            var_r5 |= 0x100;
            break;
        case 3:
            var_r5 |= 0x80;
            break;
        case 4:
            var_r5 |= 0x200;
            break;
        }
        var_r1_2 += 1;
    } while (var_r1_2 < 4);
    if (((u32) (u8) (var_r6 + var_r4) >= 2U) && !(var_r5 & 0x800)) {
        var_r5 |= 0x400;
    }
    return var_r5;
}
