/* Not matching yet: equivalent code, a few instructions differ. */
/* name: mapInputToAction */
#include "types.h"

extern u32 *DAT_00892d34;

void func_00892c30(s32 param_1, s32 param_2)
{
    s32 uVar1;

    uVar1 = -1;
    switch (param_2)
    {
    case 1:
        uVar1 = 0x27;
        break;
    case 2:
        uVar1 = 0x28;
        break;
    case 3:
        uVar1 = 0x29;
        break;
    case 4:
        uVar1 = 0x2a;
        break;
    case 5:
        uVar1 = 0x26;
        break;
    case 6:
        uVar1 = 0x2b;
        break;
    case 7:
        uVar1 = 0x1a;
        break;
    case 8:
        uVar1 = 0x1b;
        break;
    case 9:
        uVar1 = 0x1c;
        break;
    case 10:
        uVar1 = 0x1f;
        break;
    case 11:
        uVar1 = 0x20;
        break;
    case 13:
        uVar1 = 0x21;
        break;
    case 14:
        uVar1 = 0x1d;
        break;
    case 15:
        uVar1 = 0x1e;
        break;
    case 16:
        uVar1 = 0x22;
        break;
    case 17:
        uVar1 = 0x24;
        break;
    case 18:
        uVar1 = 0x23;
        break;
    case 19:
        uVar1 = 0x25;
        break;
    }
    (**(void (**)(u32 *, s32))(*DAT_00892d34 + 0x8c))(DAT_00892d34, uVar1);
}
