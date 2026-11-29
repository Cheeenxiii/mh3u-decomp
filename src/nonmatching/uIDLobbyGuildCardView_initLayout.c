/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtString_assign(s32 *, s32);
s32 MtString_dtor(s32 *);
s32 convertWeaponTypeId(s32, u32, s32);
s32 func_009544a0(s32, s32);
s32 *setColor_008717c8(s32 *, s32, s32);
extern s32 data_00c1bd40;
extern s32 data_00c40738;

void uIDLobbyGuildCardView_initLayout(void **arg1, u32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0_2;
    u32 var_r0;

    if (arg1 != NULL) {
        sp14 = 0;
        MtString_assign(&sp14, convertWeaponTypeId(data_00c40738, arg2, arg3));
        (*(s32 (**)(void **, s32, s32 *))((u8 *)(*arg1) + 0xCC))(arg1, 0, &sp14);
        (*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0xD4))(arg1, 0, 1);
        (*(s32 (**)(s32 *, void **, s32, s32))((u8 *)(*arg1) + 0x148))(&sp4, arg1, 3, 0);
        switch (arg2) {
        default:
            /* fallthrough */
        case 0:
        case 12:
            var_r0 = 0x46;
            break;
        case 1:
            var_r0 = 0x5B;
            break;
        case 2:
            var_r0 = 0x5C;
            break;
        case 3:
            var_r0 = 0x5D;
            break;
        case 4:
            var_r0 = 0x5E;
            break;
        case 5:
            var_r0 = 0x5A;
            break;
        case 6:
            var_r0 = 0x63;
            break;
        case 7:
            var_r0 = 0x48;
            break;
        case 8:
            var_r0 = 0x47;
            break;
        case 9:
            var_r0 = 0x4B;
            break;
        case 10:
            var_r0 = 0x4A;
            break;
        case 13:
            var_r0 = 0x4C;
            break;
        case 11:
            var_r0 = 0x4E;
            break;
        case 14:
            var_r0 = 0x49;
            break;
        case 15:
            var_r0 = 0x4F;
            break;
        case 16:
            var_r0 = 0x52;
            break;
        case 17:
            var_r0 = 0x53;
            break;
        case 18:
            var_r0 = 0x50;
            break;
        case 19:
            var_r0 = 0x51;
            break;
        }
        temp_r0 = (var_r0 / 10U) * 0x16;
        temp_r1 = (var_r0 % 10U) * 0x16;
        sp8 = temp_r0;
        spC = temp_r1 + 0x16;
        sp4 = temp_r1;
        sp10 = temp_r0 + 0x16;
        (*(s32 (**)(void **, s32, s32, s32 *))((u8 *)(*arg1) + 0x144))(arg1, 3, 0, &sp4);
        var_r0_2 = func_009544a0(data_00c1bd40, arg4);
        if (arg3 == 0) {
            var_r0_2 = *setColor_008717c8(&sp0, 0x64, 0x64);
        }
        sp18 = var_r0_2;
        (*(s32 (**)(void **, s32, s32, s32 *))((u8 *)(*arg1) + 0x14C))(arg1, 3, 0, &sp18);
        MtString_dtor(&sp14);
    }
}
