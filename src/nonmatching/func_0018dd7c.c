/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: updateTransform */
void func_0018dd7c(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    void *r6 = a1;
    void **vt = *(void ***)a1;
    void *r8 = *(void **)a4;
    void *retval;
    float s0;
    int r1;
    int old_r3;
    void *r0;
    void *ip;
    void *target;

    retval = ((void *(*)(void *, void *))vt[0x50 / 4])(a1, a2);

    s0 = *(float *)((char *)a3 + 0x20);
    s0 = -s0;
    *(float *)((char *)a3 + 0x20) = s0;

    r1 = *(int *)((char *)a4 + 0x0c);
    old_r3 = *(int *)((char *)a4 + 0x10);
    r0 = *(void **)((char *)a4 + 0x04);
    ip = *(void **)((char *)a4 + 0x08);

    if (r1 & 1) {
        target = *(void **)((char *)r0 + (r1 >> 1));
        ip = *(void **)((char *)target + (int)ip);
        ((void (*)(void *, void *, void *, void *, void *, void *, int))ip)(
            target, r8, retval, a3, r6, a2, old_r3);
    }
}
