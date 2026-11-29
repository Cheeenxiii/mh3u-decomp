/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 func_0053b6a4(s32 index);
extern s32 sendSyncRequest_0050c034(s32);
extern void fatalPrintf_00107298(s32, s32);

s32 func_00621ff8(void)
{
    s32 r0;
    s32 r1;

    r0 = func_0053b6a4(1);
    r0 = sendSyncRequest_0050c034(r0);
    r1 = r0 & 0x80000000;
    if (r1 == 0)
    {
        return 1;
    }
    if (r0 == 0xf9605002)
    {
        fatalPrintf_00107298(0, 0);
    }
    return 0;
}
