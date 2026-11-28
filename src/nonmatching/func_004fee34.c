/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_004ffe7c(s32, s32, void *);
extern void func_00500020(s32, s32, void *);

void func_004fee34(s32 r0)
{
    s32 r4;
    s32 r5;
    s32 r6;

    r6 = r0;
    for (r4 = 0; r4 < 2; r4++) {
        r5 = (s8)r4;
        func_004ffe7c(r5, r5, (void *)(r6 + (r5 + r5 * 4) * 4));
        func_00500020(r5, r5, (void *)(r6 + ((r5 + r5 * 4) + r5 * 8) * 4 + 0x28));
    }
}
