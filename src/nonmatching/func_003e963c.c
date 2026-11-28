/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_000afa9c(void *);
extern void *func_0039383c(void *, void *);
extern void removeObject_003e8d84(void *, void *, f32);

void func_003e963c(void *r0, void *r1, f32 s0)
{
    void *r4;
    void *sp0;

    r4 = *(void **)((u8 *)r0 + 8);
    sp0 = r1;
    r1 = func_000afa9c((u8 *)r4 + 4);
    r1 = func_0039383c(r1, &sp0);
    if (r1 != 0) {
        *(void **)((u8 *)r1 + 0xc) = sp0;
        removeObject_003e8d84(r4, r1, s0);
    }
}
