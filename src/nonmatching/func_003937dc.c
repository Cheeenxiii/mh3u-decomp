/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getHunterParam */
#include "types.h"
#include "game/uIDPanelHunter.h"

extern u32 *DAT_0039385c;
extern u32 *DAT_00393860;

extern s32 func_008959c0(u32 a, s32 b);
extern s8 func_0090772c(s32 a);

u32 func_003937dc(uIDPanelHunter *self, u32 param_2)
{
    u32 uVar3;
    s32 iVar2;
    s8 cVar1;

    uVar3 = 0;
    switch (param_2) {
    case 0:
        uVar3 = 0x140;
        break;
    case 1:
        uVar3 = 0x12;
        break;
    case 2:
        uVar3 = 8;
        break;
    case 3:
        iVar2 = func_008959c0(*DAT_00393860, (s32)*(s8 *)(*DAT_0039385c + 0x2b));
        if (iVar2 != 0) {
            cVar1 = func_0090772c(iVar2);
            if (cVar1 == 1) {
                uVar3 = 0x6b;
            }
        }
        break;
    case 4:
        uVar3 = 0x144;
        break;
    }
    return uVar3;
}
