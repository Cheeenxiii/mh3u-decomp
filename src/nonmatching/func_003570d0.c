/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleEquipInteraction */
#include "game/uIDCommonEquip.h"
#include "types.h"

extern s32 func_0057e268(u32, void *, s32, u8 *, s32 *);
extern s32 func_00580784(u32, s32 *, u32);
extern void func_0057efac(u32, s32 *, u32);
extern void uIDCommonEquip_initEquip_0034dde0(uIDCommonEquip *);
extern void uIDCommonEquip_initEquipText(uIDCommonEquip *);
extern void uIDCommonEquip_setupEquip(uIDCommonEquip *, u32, s32 *, s32, u16 *, u32);
extern void resetStatus(u32);

void func_003570d0(uIDCommonEquip *this, u32 a1, void *a2, s32 a3, u8 a4)
{
    s32 stack_30[8];
    u8 stack_c;
    u16 stack_14;
    u16 stack_16;
    s32 result;

    stack_c = a4;
    result = func_0057e268(a1, a2, 0, &stack_c, stack_30);
    if (result != 1)
    {
        stack_14 = 0;
        if (a3 == 0)
        {
            stack_16 = 0;
        }
        else
        {
            stack_16 = 100;
        }
        result = func_00580784(a1, stack_30, stack_c);
        if (result != 1 && result != 2)
        {
            func_0057efac(a1, stack_30, stack_c);
            if (a3 == 0)
            {
                uIDCommonEquip_initEquip_0034dde0(this);
            }
            else
            {
                uIDCommonEquip_initEquipText(this);
            }
            uIDCommonEquip_setupEquip(this, a1, stack_30, a3, &stack_14, stack_c);
            resetStatus(a1);
        }
    }
}
