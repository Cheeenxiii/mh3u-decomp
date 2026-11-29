/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(s32) DAT_00525158;
extern P(u8 *) DAT_0052515c;
extern s32 func_0062f688(void);
extern s16 func_00625834(s32);

s32 getLanguageId(s32 param_1, s32 param_2)
{
    s32 *piVar1;
    s16 sVar2;
    s32 uVar3;
    s32 iVar4;

    piVar1 = DAT_00525158;
    uVar3 = 0;
    switch (param_2) {
    case 1:
    case 0xf:
        iVar4 = *DAT_00525158;
        iVar4 = func_0062f688();
        if (iVar4 == 0) {
            uVar3 = 1;
        } else {
            sVar2 = func_00625834(*piVar1);
            if (sVar2 == 1) {
                uVar3 = 2;
            } else if (sVar2 == 2) {
                uVar3 = 3;
            } else if (sVar2 == 3) {
                uVar3 = 4;
            } else {
                uVar3 = 5;
            }
        }
        break;
    case 2:
        return 6;
    case 3:
    case 0x11:
        return 8;
    case 4:
        return 9;
    case 5:
    case 0x13:
        return 0xb;
    case 6:
    case 0x14:
        return 0xc;
    case 7:
    case 0x15:
        return 0xd;
    case 8:
    case 0x16:
        return 0xe;
    case 9:
        uVar3 = 0xf;
        if (LD(u8, *DAT_0052515c, 0x15d) == 0xa) {
            uVar3 = 0x10;
        }
        return uVar3;
    case 10:
        return 0x11;
    case 0xb:
    case 0x17:
        return 0x12;
    case 0xc:
    case 0x18:
        return 0x13;
    case 0xd:
        return 0x14;
    case 0xe:
        return 0x16;
    case 0x10:
        return 7;
    case 0x12:
        return 10;
    case 0x19:
        return 0x15;
    }
    return uVar3;
}
