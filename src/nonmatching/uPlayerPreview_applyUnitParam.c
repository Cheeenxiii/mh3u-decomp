/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayerPreview.h"

/* applyUnitParam */
s32 uPlayerPreview_applyUnitParam(uPlayerPreview *this, s16 *param_2, s32 param_3)
{
    u32 uVar2;
    s32 uVar3;
    u16 *puVar1;

    if ((param_3 == 0) && (*param_2 != -1)) {
        uVar2 = 0;
        uVar3 = 1;
    } else {
        uVar2 = 1;
        uVar3 = 2;
    }
    puVar1 = (u16 *)(param_2 + uVar2 * 6);
    func_008a6254(this, (u32)*puVar1, *(s32 *)(puVar1 + 2), *(u32 *)(puVar1 + 4));
    if (*(u8 *)((s8 *)param_2 + 0x1d) == uVar2) {
        func_008a62b4((s32)this, *(u32 *)(param_2 + 0xc), 0);
    }
    if (*(u8 *)(param_2 + 0xe) == uVar2) {
        func_008d48a8((s32)this, (s32)param_2[0xf], 0);
    }
    return uVar3;
}
