/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isMotionChangeAllowed */
#include "types.h"
#include "game/uPlayer.h"

extern s32 func_00a39894(uPlayer *);
extern s32 func_00a39890(uPlayer *);
extern s32 isFlagSet_008f2bf0(uPlayer *, s32, s32);
extern u32 func_001988c0(uPlayer *);
extern s32 func_008eb3e4(uPlayer *, s32);
extern u32 func_0019acb0(uPlayer *);

s32 func_008f9c88(uPlayer *self, s32 param_2)
{
    u32 uVar3;
    s32 iVar2;
    u8 *p;

    p = (u8 *)self->base.mBillboard;
    if (p[0x3e] != 4) {
        return 0;
    }
    switch (*(u16 *)(p + 0x40)) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
        if (param_2 == 0) {
            iVar2 = func_00a39894(self);
            if (iVar2 != 0) {
                iVar2 = isFlagSet_008f2bf0(self, 0x1c, -1);
                if (iVar2 == 0) {
                    return 0;
                }
            }
        }
        uVar3 = func_001988c0(self);
        if (uVar3 != 0x451) {
            uVar3 = func_001988c0(self);
            if (uVar3 != 0x482) {
                return 0;
            }
        }
        iVar2 = func_008eb3e4(self, 2);
        if (iVar2 != 0) {
            return 0;
        }
        break;
    case 0xb:
    case 0xc:
    case 0x1d:
    case 0x1e:
        if (param_2 == 0) {
            iVar2 = func_00a39890(self);
            if (iVar2 != 0) {
                iVar2 = isFlagSet_008f2bf0(self, 0x1c, -1);
                if (iVar2 == 0) {
                    return 0;
                }
                if (func_0019acb0(self)) {
                    return 0;
                }
            }
        }
        break;
    case 0xd:
    case 0x1f:
        uVar3 = func_001988c0(self);
        if (uVar3 != 0x41d) {
            uVar3 = func_001988c0(self);
            if (uVar3 != 0x41e) {
                if (param_2 == 0) {
                    return 0;
                }
            }
        }
        break;
    default:
        return 0;
    }
    return 1;
}
