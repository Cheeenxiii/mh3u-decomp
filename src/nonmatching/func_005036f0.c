/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void setCurrentThreadId(void *, void *);
extern s32 func_00504b1c(void *);
extern void sendServiceRequest(s32);
extern void release_001090f8(void *);

void func_005036f0(void)
{
    u8 sp4[4];
    s32 sp0;
    s32 r4;
    u8 *p;

    setCurrentThreadId(sp4, (void *)0xe0a113f8);
    p = (u8 *)0xe0a113f8;
    if (p[1] == 0) {
        r4 = 0;
    } else {
        sp0 = *(s32 *)0xe0a113f8;
        r4 = func_00504b1c(&sp0);
        if (r4 != 0xe0a113f8) {
            r4 = 0;
        } else {
            if (r4 & 0x80000000) {
                sendServiceRequest(r4);
            }
        }
    }
    release_001090f8(sp4);
}
