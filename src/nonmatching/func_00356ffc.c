/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleEquipInteraction */
#include "game/uIDCommonEquip.h"
#include "types.h"

extern s32 FUN_0057e268(u32, void *, u32, u8 *, s32 *);
extern s32 FUN_00580784(u32, s32 *, u32);
extern void FUN_0057efac(u32, s32 *, u32);
extern void FUN_0034dde0(uIDCommonEquip *);
extern void FUN_0034dd74(uIDCommonEquip *);
extern void FUN_0035c0e4(uIDCommonEquip *, u32, s32 *, u32, u16 *, u32);
extern void FUN_0057ec44(u32);

void func_00356ffc(uIDCommonEquip *this, u32 r5, void *r1, u32 r3, u32 r4, u8 r6)
{
    s32 stack_30[6];
    u16 local_18;
    u16 local_16;
    s32 iVar1;

    iVar1 = FUN_0057e268(r5, r1, r3, &r6, stack_30);
    if (iVar1 != 1)
    {
        local_18 = 0;
        if (r4 == 0)
        {
            local_16 = 0;
        }
        else
        {
            local_16 = 100;
        }
        iVar1 = FUN_00580784(r5, stack_30, (u32)r6);
        if (iVar1 != 1 && iVar1 != 2)
        {
            FUN_0057efac(r5, stack_30, (u32)r6);
            if (r4 == 0)
            {
                FUN_0034dde0(this);
            }
            else
            {
                FUN_0034dd74(this);
            }
            FUN_0035c0e4(this, r5, stack_30, r4, &local_18, (u32)r6);
            FUN_0057ec44(r5);
        }
    }
}
