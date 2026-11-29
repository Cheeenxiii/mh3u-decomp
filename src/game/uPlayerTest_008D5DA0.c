// armcc build 791, flag set 0, unit nonmatching/func_008d5da0.c
/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isMotionStatusMatch */
#include "types.h"
#include "ptr.h"
#include "game/uPlayerTest.h"

s32 func_008d5da0(uPlayerTest *this, s32 param_2)
{
    u32 uVar1;

    if (func_00a39820(this, 0) == 0) {
        return 0;
    }
    if (*(u8 *)(LD(u32, this, 0xd5c) + 0x3e) != 4) {
        return 0;
    }
    uVar1 = *(u16 *)(LD(u32, this, 0xd5c) + 0x40);
    switch (uVar1) {
    case 0x21:
    case 0x23:
    case 0x25:
    case 0x4b:
    case 0x4d:
    case 0x4f:
        if (param_2 == 0) {
            return 1;
        }
        return 0;
    case 0x22:
    case 0x24:
    case 0x26:
    case 0x4c:
    case 0x4e:
    case 0x50:
        if (param_2 == 1) {
            return 1;
        }
        return 0;
    default:
        return 0;
    }
}
