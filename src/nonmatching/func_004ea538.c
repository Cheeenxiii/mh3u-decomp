/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern int func_004ea60c(void *);
extern void func_0010959c(void);

void func_004ea538(void *arg0)
{
    u16 r3;

    r3 = 0;
    r3 = func_004ea60c((u8 *)arg0 + 0x18);
    if (r3 == 0)
    {
        func_0010959c();
    }
    *(s32 *)((u8 *)arg0 + 0x54) = 0;
}
