/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x39c];
    u8 unk39c;
    u8 unk39d;
    u8 unk39e;
    u8 pad39f;
    f32 unk3a0;
} S;

void func_005251b4(void)
{
    S *p;
    f32 v;

    v = 1.0f;
    p = (S *)0x0;
    p->unk39c = 1;
    p->unk39d = 0;
    p->unk39e = 0;
    p->unk3a0 = v;
}
