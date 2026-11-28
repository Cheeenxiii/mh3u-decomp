/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0057e268(s32, s32, s32, u8 *);
extern s32 func_00580784(s32, s32, s32);
extern void uIDCommonEquip_initEquipText(s32);
extern void uIDCommonEquip_initEquip_0034dde0(s32);
extern void func_0057efac(s32, s32, s32);
extern void func_00359040(s32, s32, s32, s32, s32);
extern void resetStatus(s32, s32);

void func_00355144(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 sp8[0x3C];
    u8 sp44;
    s32 r5;

    if (func_0057e268(a2, 0, (s32)&sp44, (u8 *)&sp8) == 1)
    {
        return;
    }

    r5 = sp44;
    if (func_00580784(a2, (s32)&sp8, r5) == 1)
    {
        return;
    }

    if (a4 == 0)
    {
        uIDCommonEquip_initEquip_0034dde0(a0);
        return;
    }

    uIDCommonEquip_initEquipText(a0);
    func_0057efac(a2, (s32)&sp8, r5);
    func_00359040(a0, a1, a2, a4, r5);
    resetStatus(a2, r5);
}
