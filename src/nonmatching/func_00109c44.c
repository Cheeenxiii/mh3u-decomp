/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
extern s32 func_0010cba4(void);
extern s32 func_0010cbb4(void);
extern s32 svcSendSyncRequest_143(s32);
s32 func_00109c44(void)
{
    if (!func_0010cba4()) return 0x00202bf8;
    return svcSendSyncRequest_143(func_0010cbb4());
}
