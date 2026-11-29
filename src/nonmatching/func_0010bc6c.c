/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getResultWithDefaults */
#include "types.h"

extern void func_00109f60(void);
extern s32 createThread_0010cbc0(u32, u32 *, s32, u32 *, s32, u32 *);
extern void reportError(s32);
extern void getInstance_00109dec(void);
extern u32 *DAT_0010bd3c;

s32 func_0010bc6c(u32 a1, u32 *a2, s32 a3, u32 *a4, s32 a5, u32 *a6)
{
    u32 local_2c;
    u32 local_28;
    u32 local_24;
    s32 result;
    u32 *v4;
    s32 v5;

    local_24 = 0;
    local_28 = 0;
    func_00109f60();

    if (a4 == 0 || a5 == 0)
    {
        v4 = &local_28;
        v5 = 1;
    }
    else
    {
        v4 = a4;
        v5 = a5;
    }

    if (a2 == 0 || a3 == 0)
    {
        a3 = 1;
        a2 = &local_24;
    }

    result = createThread_0010cbc0(a1, a2, a3, v4, v5, &local_2c);

    if (result < 0)
    {
        reportError(result);
    }

    if (a4 == 0 || a5 == 0)
    {
        local_2c = 0;
    }

    if (a6 != 0)
    {
        *a6 = local_2c;
    }

    getInstance_00109dec();

    if ((s32)*DAT_0010bd3c < 0)
    {
        reportError(*DAT_0010bd3c);
    }

    return result;
}
