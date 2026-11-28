/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0099680c(s32 r0, s32 r1, s32 r2, u8 *r5)
{
    u8 sp[0x114];

    if (r2 == 0)
        return;
    sSaveData_checkSavePath(r0, r1, sp);
    if (r0 == 0)
        return;
    sSaveData_initSaveData_00994d90(r5);
    *r5 = 0;
    r0 = -12;
    (void)r0;
}
