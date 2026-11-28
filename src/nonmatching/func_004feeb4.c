/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 unk0;
    u8 pad[0x2F];
    u32 unk30;
    u32 unk34;
    u32 unk38;
} S;

void func_004feeb4(S *p)
{
    if (p->unk0 != 0) {
        return;
    }
    {
        u32 *q = &p->unk30;
        u32 one = 1;
        u32 tmp;
        do {
            tmp = __ldrex(q);
            __strex(one, q);
        } while (tmp != 0);
        p->unk34 = 0;
        p->unk38 = 0;
        p->unk0 = 1;
    }
}
