/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_2647EC(void *, int, int);

void setMoveTarget(void *r0, void *r1, int r2, float s0)
{
    void **p;
    void **q;
    int *ip;
    float *fp;

    p = *(void **)((char *)r0 + 0xbc);
    *p = (void *)1;
    p = *(void **)((char *)r0 + 0xbc);
    *(float *)((char *)p + 8) = s0;

    q = *(void **)((char *)r0 + 0xa0);
    *(int *)((char *)q + 0xc) = 5;
    q = *(void **)((char *)r0 + 0xa0);
    *(int *)((char *)q + 8) = 1;
    q = *(void **)((char *)r0 + 0xa0);
    *(int *)((char *)q + 0x5c) = 0;
    q = *(void **)((char *)r0 + 0xa0);
    *(int *)((char *)q + 0x60) = r2;

    q = *(void **)((char *)r0 + 0xa0);
    ip = (int *)((char *)q + 0x40);
    *ip = *(int *)r1;
    ip[1] = *(int *)((char *)r1 + 4);
    ip[2] = *(int *)((char *)r1 + 8);
    fp = (float *)((char *)q + 0x40);
    fp[3] = s0;

    q = *(void **)((char *)r0 + 0xa0);
    *(float *)((char *)q + 0x24) = s0;
    q = *(void **)((char *)r0 + 0xa0);
    *(float *)((char *)q + 0x28) = s0;

    func_2647EC(r0, 1, 0);
}
