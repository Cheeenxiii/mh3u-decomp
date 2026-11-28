/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_002c62f0_helper(void *);

void func_002c62f0(void *a0, s32 *a1)
{
    s32 v;
    s32 r;

    v = *a1;
    if (v == 0) {
        v = (s32)&func_002c62f0_helper;
    } else {
        v = v + 8;
    }
    r = func_002c62f0_helper((void *)v);
    if (a1[1] != r) {
        a1[1] = r;
    }
}
