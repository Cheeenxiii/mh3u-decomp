/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 allocEntry_00ac96d0(u32);
extern void MtString_dtor(void *);
extern void increment(void *);
extern void pushBack_0087100c(u32, void *);

extern u32 DAT_0029edd8;

s32 func_0029ed54(s32 param_1, u32 param_2, u32 *param_3, u32 param_4, u32 param_5)
{
    s32 iVar1;
    u32 uVar3;
    u32 *p;

    iVar1 = allocEntry_00ac96d0(param_1 + 0x14);
    if (iVar1 == 0) {
        return 0;
    }
    p = (u32 *)(iVar1 + 4);
    if (*p != *param_3) {
        MtString_dtor(p);
        *p = *param_3;
        if (*param_3 != 0) {
            increment((void *)*param_3);
        }
    }
    uVar3 = DAT_0029edd8;
    *(u32 *)(iVar1 + 8) = param_2;
    *(u32 *)(iVar1 + 0xc) = param_4;
    *(u32 *)(iVar1 + 0x10) = param_5;
    *(u32 *)(iVar1 + 0x14) = uVar3;
    pushBack_0087100c(param_1 + 0x1528, (void *)iVar1);
    return 1;
}
