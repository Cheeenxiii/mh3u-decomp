/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSomething */
#include "types.h"

extern void createThread_001059b0(void *out, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void sendServiceRequest(s32 x);
extern s32 func_00108b80(void *p);

void func_001033a4(s32 a, s32 b, s32 c, s32 d, s32 e)
{
    s32 out;
    s32 r;

    createThread_001059b0(&out, a, b, c, d, e);
    if (r < 0)
    {
        sendServiceRequest(r);
    }
    r = func_00108b80(&out);
    if (r < 0)
    {
        s32 (*fn)(void);
        fn = *(s32 (**)(void))(*(u32 *)out + 0x28);
        fn();
    }
    if (r < 0)
    {
        sendServiceRequest(r);
    }
}
