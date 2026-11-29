/* Not matching yet: equivalent code, a few instructions differ. */
/* name: processEquipAction */
#include "game/uIDCommonEquip.h"
#include "types.h"

extern s32 func_0057e268(u32, void *, s32, u8 *, s32 *);
extern void uIDCommonEquip_initEquip_0034dde0(uIDCommonEquip *);
extern void uIDCommonEquip_initEquipText(uIDCommonEquip *);
extern void func_0057efac(u32, s32 *, u32);
extern s32 func_0035226c(uIDCommonEquip *, s32, u32, s32 *, s32);
extern void resetStatus(u32);

s32 func_0035116c(uIDCommonEquip *this, s32 a2, u32 a3, void *a4, s32 a5, s32 a6, u8 a7)
{
    s32 stack_38[7];
    s32 r0_1;
    u32 r7_val;
    s32 result;

    r0_1 = func_0057e268(a3, a4, a5, &a7, stack_38);
    result = 1;
    if (r0_1 != 1)
    {
        r7_val = (u32)a7;
        if (a6 == 0)
        {
            uIDCommonEquip_initEquip_0034dde0(this);
        }
        else
        {
            uIDCommonEquip_initEquipText(this);
        }
        func_0057efac(a3, stack_38, r7_val);
        result = func_0035226c(this, a2, a3, stack_38, a6);
        resetStatus(a3);
    }
    return result;
}
