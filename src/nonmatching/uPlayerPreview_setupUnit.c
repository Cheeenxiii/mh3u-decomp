/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayerPreview.h"

u32 uPlayerPreview_setupUnit(uPlayerPreview *this, s16 *param_2, s32 param_3)
{
    u32 uVar2;
    u32 uVar3;

    if ((param_3 == 0) && (*param_2 != -1)) {
        uVar2 = 0;
        uVar3 = 1;
    } else {
        uVar2 = 1;
        uVar3 = 2;
    }

    func_008a6254(this, (u32)param_2[uVar2 * 6], *(s32 *)&param_2[uVar2 * 6 + 2], *(u32 *)&param_2[uVar2 * 6 + 4]);

    if (((u8 *)param_2)[0x1D] == (u8)uVar2) {
        func_008a62b4(this, *(u32 *)&param_2[0x0C], 0);
    }

    if (((u8 *)param_2)[0x1C] == (u8)uVar2) {
        uPlayerPreview_setJointVisible(this, (s32)param_2[0x0F], 0, 0);
    }

    return uVar3;
}
