/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/cGUIInstAnimVariable.h"

extern void cGUIInstAnimation_createProperty(void *this, int param_1);
extern void *FUN_0013c4a4(void *dest, void *this, u32 arg2, u32 arg3, u32 arg4);
extern void *FUN_0013c3cc(void *dest, void *this, u32 arg2, u32 arg3,
                          u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8,
                          u32 arg9, u32 arg10, u32 arg11, u32 arg12);
extern void FUN_00319e20(int param_1, void *value);

extern u32 DAT_0043f3e4;
extern u32 DAT_0043f3e8;
extern u32 DAT_0043f3f0;
extern u32 *DAT_0043f3ec;

/* name: saveAnimation */
void cGUIInstAnimVariable_createProperty(cGUIInstAnimVariable *this, int param_1)
{
    u32 auStack_48[14];
    void *value;

    cGUIInstAnimation_createProperty(this, param_1);

    value = FUN_0013c4a4(auStack_48, this, DAT_0043f3e4, 0x1a, 4);
    FUN_00319e20(param_1, value);

    value = FUN_0013c4a4(auStack_48, this, DAT_0043f3e8, 0x19, 4);
    FUN_00319e20(param_1, value);

    value = FUN_0013c3cc(auStack_48, this, 6, DAT_0043f3f0,
                         DAT_0043f3ec[0x1ec / 4],
                         DAT_0043f3ec[0x1f0 / 4],
                         DAT_0043f3ec[0x1f4 / 4],
                         DAT_0043f3ec[0x1f8 / 4],
                         0,
                         DAT_0043f3ec[0x14 / 4],
                         DAT_0043f3ec[0x18 / 4],
                         DAT_0043f3ec[0x14 / 4],
                         DAT_0043f3ec[0x18 / 4]);
    FUN_00319e20(param_1, value);

    value = FUN_0013c4a4(auStack_48, this, DAT_0043f3e8, 0x1f, 0);
    FUN_00319e20(param_1, value);

    value = FUN_0013c4a4(auStack_48, this, DAT_0043f3e8, 0x1b, 0);
    FUN_00319e20(param_1, value);
}
