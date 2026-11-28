/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_004e9a94(void *p);
extern void sendServiceRequest(void);

void func_004e9a38(void)
{
    u32 buf[2];

    func_004e9a94(buf);
    if ((buf[0] >> 31) != 0)
    {
        sendServiceRequest();
    }
}
