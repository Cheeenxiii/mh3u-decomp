/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createFromData */
#include "game/uIDCommonEquip.h"

extern s32 FUN_0057e268(u32, void *, s32, u8 *, u32 *);
extern s32 FUN_00580784(u32, u32 *, u32);
extern void FUN_0057efac(u32, u32 *, u32);
extern void FUN_0034dde0(uIDCommonEquip *);
extern void FUN_0034dd74(uIDCommonEquip *);
extern void FUN_00355bac(uIDCommonEquip *, u32, u32 *, s32, void *, u32);
extern void FUN_0057ec44(u32);

void uIDCommonEquip_createFromData(uIDCommonEquip *this, u32 a, void *buf, s32 flag, u8 e)
{
    u8 local_e[12];
    u32 stack_18[6];
    u64 stack_30;
    s32 r0;

    local_e[0] = e;
    r0 = FUN_0057e268(a, buf, 0, local_e, stack_18);
    if (r0 != 1)
    {
        r0 = FUN_00580784(a, stack_18, (u32)local_e[0]);
        if (r0 != 1 && r0 != 2)
        {
            FUN_0057efac(a, stack_18, (u32)local_e[0]);
            if (flag == 0)
            {
                FUN_0034dde0(this);
            }
            else
            {
                FUN_0034dd74(this);
            }
            FUN_00355bac(this, a, stack_18, flag, &stack_30, (u32)local_e[0]);
            FUN_0057ec44(a);
        }
    }
}
