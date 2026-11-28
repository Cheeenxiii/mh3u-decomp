/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_001061d4(void *p, s32 a, s32 b);
extern void sendServiceRequest(void);

s64 func_004e9a5c(void)
{
    s32 buf[2];

    buf[0] = 0;
    buf[1] = 0;
    if (func_001061d4(buf, 8, 0x90000) < 0)
        sendServiceRequest();
    return *(s64 *)buf;
}
