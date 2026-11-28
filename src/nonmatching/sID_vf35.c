/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x5c];
    void *unk5c;
} sID_vf35_unk;

void sID_vf35(s32 arg0, u32 arg1, s32 arg2)
{
    sID_vf35_unk *p;
    void *r3;
    s32 (*f)(void *);
    void (*g)(s32, s32);

    if (arg1 >= 0xa5) {
        return;
    }
    p = (sID_vf35_unk *)(arg0 + (arg1 << 2));
    if (p->unk5c == 0) {
        return;
    }
    f = *(s32 (**)(void *))p->unk5c;
    f = (s32 (*)(void *))((u32 *)f)[9];
    if (f(p->unk5c) != arg1) {
        return;
    }
    r3 = p->unk5c;
    if (r3 == 0) {
        return;
    }
    g = *(void (**)(s32, s32))r3;
    g = (void (*)(s32, s32))((u32 *)g)[10];
    g(arg1, arg2);
}
