/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00109f60(void);
extern s32 createThread_0010bec0(s32, s32, s32, s32, s32 *);
extern void reportError(void);
extern void getInstance_00109dec(void);
extern s32 func_0010a0b0;

void func_00109fe0(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s8 sp8;

    func_00109f60();
    if (createThread_0010bec0(a0, a1, a2, a3, (s32 *)&sp8) & 0x80000000) {
        reportError();
    }
    getInstance_00109dec();
    func_0010a0b0 = 0;
    if (func_0010a0b0 & 0x80000000) {
        reportError();
    }
    (void)sp8;
}
