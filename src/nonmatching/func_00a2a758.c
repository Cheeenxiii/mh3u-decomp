/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
} Pair;

extern s32 func_00a2a758_helper(u32);

void func_00a2a758(u32 *a0, Pair *a1)
{
    u32 v;
    Pair p;
    s32 r;

    v = *a0;
    r = func_00a2a758_helper(v & ~1);
    if ((r >> 31) + 1 == 0) {
        a0[3] = 0;
        a0[4] = 0;
    } else {
        p = *(Pair *)&v;
        a0[3] = p.unk0;
        a0[4] = p.unk4;
        *a1 = *(Pair *)&v;
    }
}
