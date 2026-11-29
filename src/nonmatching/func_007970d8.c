/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isMotionChangeable */
#include "types.h"
#include "game/uEm033.h"

extern u8 *DAT_00797204;
extern void *DAT_00797208;

extern u32 func_00a347bc(void *, u32);
extern s32 getItemStatus(void *, s32, u32);

s32 func_007970d8(uEm033 *self, s32 param_2, u32 param_3)
{
    u32 uVar3;
    u8 cVar1;
    s32 iVar5;

    uVar3 = func_00a347bc(DAT_00797204, DAT_00797204[0xed]);
    if (uVar3 == 3) {
        cVar1 = DAT_00797204[0xee];
        if (cVar1 != 5 && cVar1 != 6 && cVar1 != 9) {
            return 0;
        }
    } else if ((s32)uVar3 < 3) {
        if (uVar3 == 1) {
            cVar1 = DAT_00797204[0xee];
            if (cVar1 != 1 && cVar1 != 2 && cVar1 != 3 && cVar1 != 4) {
                return 0;
            }
        } else if (uVar3 == 2) {
            cVar1 = DAT_00797204[0xee];
            if (cVar1 != 6 && cVar1 != 9) {
                return 0;
            }
        } else {
            return 0;
        }
    } else {
        if (uVar3 == 5) {
            if (DAT_00797204[0xee] != 2) {
                return 0;
            }
        } else if (uVar3 == 0xc) {
            cVar1 = DAT_00797204[0xee];
            switch (cVar1) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
                break;
            default:
                return 0;
            }
        } else {
            return 0;
        }
    }
    iVar5 = getItemStatus(DAT_00797208, param_2, param_3);
    if (iVar5 == 0 || iVar5 == 4 || iVar5 == 0xe) {
        return 1;
    }
    return 0;
}
