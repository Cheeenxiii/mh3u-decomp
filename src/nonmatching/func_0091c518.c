/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getSlotCount */
#include "types.h"

extern s32 func_008f2878(s32, u8 *, s32);

s32 func_0091c518(s32 param_1, u8 *param_2, s32 param_3)
{
    s32 iVar1;
    s32 iVar2;
    s8 cVar3;

    iVar1 = func_008f2878(param_1, param_2, param_3);
    iVar2 = 0;
    if (iVar1 != 0) {
        cVar3 = 1;
        if (func_008f2878(param_1, param_2 + 0x40, 1) != 0) {
            cVar3 = 2;
        }
        if (func_008f2878(param_1, param_2, 1) != 0) {
            cVar3 = cVar3 + 1;
        }
        if (func_008f2878(param_1, param_2 + 0x10, 1) != 0) {
            cVar3 = cVar3 + 1;
        }
        if (func_008f2878(param_1, param_2 + 0x20, 1) != 0) {
            cVar3 = cVar3 + 1;
        }
        if (func_008f2878(param_1, param_2 + 0x30, 1) != 0) {
            cVar3 = cVar3 + 1;
        }
        if (func_008f2878(param_1, param_2 + 0x50, 1) != 0) {
            cVar3 = cVar3 + 1;
        }
        if (func_008f2878(param_1, param_2 + 0x60, 1) != 0) {
            cVar3 = cVar3 + 1;
        }
        iVar2 = (s8)((s8)iVar1 * cVar3);
    }
    return iVar2;
}
