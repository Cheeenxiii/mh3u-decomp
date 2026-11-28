/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSoundEffects */
#include "types.h"

extern void **func_00000000;
extern void *func_9e2b64(s32, s32);
extern void *func_9e2ad4(void);
extern void func_9e2174(void *, void *, s32);
extern void func_5a16fc(void *, s32, void *, s32, s32);

void func_0063e820(void *arg)
{
    s32 i;
    void *p;
    void *q;
    void *zero;

    zero = 0;
    for (i = 0; i < 4; i++)
    {
        p = func_9e2b64(0x490, 0x10);
        if (p == 0)
        {
            q = 0;
        }
        else
        {
            q = func_9e2ad4();
            func_9e2174(q, arg, 0);
        }
        func_5a16fc(*func_00000000, 0xb, q, 0, 0);
    }
}
