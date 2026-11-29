/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: updateSocketState */

s32 func_0029f7f0(s32);
s32 func_00994cf4(s32, s32, s32, s32);
s32 func_00994d60();
s32 func_00995414(u8 *);
s32 func_00995614(s32, s32, s32, s32);
s32 func_00995df0();
s32 func_0099680c(s32, u8 *, s32, u8 *);
u8 *func_00996934(u8 *, s32, s32, s32, s32);
u8 func_009969ac(u8 *);
s32 func_00996eac(s32, s32, s32, s32);
s32 func_00996f08(s32, s32, s32, s32);
s32 rGUI_copyMemory(u8 *, s32 *, s32);
extern s32 data_00c9f3a8;

s32 updateSocketState(s32 arg0, u32 arg1, u8 arg4, s32 arg44, s32 arg45, s32 arg46, s32 arg47, s32 arg48, s32 arg49, s32 arg4A) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 var_r0;
    s32 var_r0_2;

    temp_r3 = *(s32 *)(arg0 + 0x268);
    if (temp_r3 != 0) {
        if (temp_r3 != 1) {
            return -1;
        }
        return func_0029f7f0(arg0);
    }

    temp_r4 = arg0 + 0x18;
    switch (arg1) {
    default:
block_41:
        var_r0 = -1;
        break;

    case 0:
        var_r0_2 = func_00995df0();
        *(s32 *)(temp_r4 + 0x12C) = var_r0_2;
        if ((var_r0_2 != -0x12) && (var_r0_2 != -0x11) && (var_r0_2 != -0x10)) {
block_37:
            if (var_r0_2 == 0) {
            case 6:
            case 7:
            case 8:
            case 13:
block_45:
                var_r0 = 1;
            } else {
                goto block_41;
            }
        } else {
            var_r0 = -2;
        }
        break;

    case 3:
        var_r0_2 = func_00994d60();
block_52:
        *(s32 *)(temp_r4 + 0x12C) = var_r0_2;
        goto block_37;

    case 9:
        arg4 = 0U;
        temp_r0 = func_0099680c(data_00c9f3a8, (u8 *)(temp_r4 + 0x18), 0, &arg4);
        *(s32 *)(temp_r4 + 0x12C) = temp_r0;
        if (temp_r0 != 0) {
            goto block_41;
        }
        if (arg4 == 0) {
            var_r0 = -3;
        } else {
            goto block_45;
        }
        break;

    case 10:
        arg4 = 0;
        func_00996934(
            (u8 *)&arg45,
            temp_r4 + 0x18,
            *(s32 *)(temp_r4 + 0x120),
            *(s32 *)(temp_r4 + 0x124),
            arg4
        );
        temp_r5 = data_00c9f3a8;
        arg44 = 0;
        rGUI_copyMemory(&arg4, &arg48, 0x100);
        var_r0_2 = func_00996eac(temp_r5, arg45, arg46, arg47);
        goto block_52;

    case 12:
        arg4 = 2;
        func_00996934(
            (u8 *)&arg47,
            temp_r4 + 0x18,
            *(s32 *)(temp_r4 + 0x120),
            *(s32 *)(temp_r4 + 0x124),
            arg4
        );
        temp_r5_2 = data_00c9f3a8;
        arg44 = 0;
        arg45 = 1;
        arg46 = 1;
        rGUI_copyMemory(&arg4, &arg4A, 0x100);
        var_r0_2 = func_00996f08(temp_r5_2, arg47, arg48, arg49);
        goto block_52;

    case 18:
        arg4 = 0;
        func_00996934(
            (u8 *)&arg46,
            temp_r4 + 0x18,
            *(s32 *)(temp_r4 + 0x120),
            *(s32 *)(temp_r4 + 0x124),
            arg4
        );
        temp_r5_3 = data_00c9f3a8;
        arg44 = 0;
        arg45 = 1;
        rGUI_copyMemory(&arg4, &arg49, 0x100);
        var_r0_2 = func_00994cf4(temp_r5_3, arg46, arg47, arg48);
        goto block_52;

    case 23:
        arg4 = 2;
        func_00996934(
            (u8 *)&arg45,
            temp_r4 + 0x18,
            *(s32 *)(temp_r4 + 0x120),
            *(s32 *)(temp_r4 + 0x124),
            arg4
        );
        temp_r5_4 = data_00c9f3a8;
        arg44 = 0;
        rGUI_copyMemory(&arg4, &arg48, 0x100);
        var_r0_2 = func_00995614(temp_r5_4, arg45, arg46, arg47);
        goto block_52;

    case 4:
    case 11:
    case 14:
    case 19:
    case 24:
        if (func_009969ac((u8 *)data_00c9f3a8) != 1) {
            var_r0_2 = func_00995414((u8 *)data_00c9f3a8);
            goto block_52;
        }
    case 1:
    case 2:
    case 5:
    case 15:
    case 16:
    case 17:
    case 20:
    case 21:
    case 22:
        var_r0 = 0;
        break;
    }

    return var_r0;
}
