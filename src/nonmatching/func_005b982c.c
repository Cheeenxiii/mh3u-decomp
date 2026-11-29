/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 sAinpc_getActiveNpc(s32, s32, s32, s32);
extern s32 func_0066c298(s32, s32, s32);

u16 func_005b982c(s32 a0, s32 a1, s32 a2, s32 a3)
{
    u16 r4;

    r4 = 0;
    if (sAinpc_getActiveNpc(a0, a1, a2, a3) != 0)
    {
        r4 = func_0066c298(a1, a2, a3);
    }
    return r4;
}
