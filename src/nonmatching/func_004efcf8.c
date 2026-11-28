/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
} S;

void func_004efcf8(S *p)
{
    u32 one = 1;
    u32 val;
    u32 res;
    u32 zero = 0;
    u32 mone = 0xFFFFFFFF;

    p->unk0 = zero;
    p->unk4 = zero;
    p->unkC = mone;
    p->unk8 = zero;
    do {
        val = *(volatile u32 *)&p->unk4;
        res = __strex(one, (volatile u32 *)&p->unk4);
    } while (res != 0);
    p->unk8 = zero;
    p->unkC = mone;
    p->unk0 = zero;
    p->unk4 = zero;
}
