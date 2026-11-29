/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getBattleMode */
#include "types.h"

s32 func_006309a8(s32 param_1)
{
    u32 uVar2;
    s8 cVar1;
    s32 *p;

    p = *(s32 **)(param_1 + 0xaf98);
    uVar2 = *(u32 *)((s32)p + 0x3c);
    if (uVar2 != 0) {
        uVar2 = uVar2 + 0x200;
        uVar2 = *(u16 *)(uVar2 + 0x5e);
    }
    cVar1 = *(s8 *)((s32)p + 0x1f1);
    if (cVar1 == 1) {
        switch (uVar2) {
        case 1:
        case 2:
        case 3:
            return 1;
        case 4:
        case 5:
            return 2;
        }
    } else if (cVar1 == 2) {
        switch (uVar2) {
        case 1:
        case 2:
        case 6:
        case 7:
            return 1;
        case 3:
        case 8:
            return 2;
        }
    } else if (cVar1 == 3) {
        switch (uVar2) {
        case 1:
        case 4:
        case 6:
            return 1;
        case 2:
        case 5:
        case 7:
            return 2;
        }
    } else if (cVar1 == 4) {
        switch (uVar2) {
        case 1:
        case 3:
        case 6:
        case 8:
            return 1;
        case 2:
        case 5:
        case 7:
            return 2;
        }
    }
    return 0;
}
