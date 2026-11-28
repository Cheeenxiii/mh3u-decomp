/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xac];
    s32 unkAC;
    u8 padB0[0x1c];
    s32 unkCC;
    u8 padD0[0x8];
    s32 unkD8;
} unkStruct;

extern void func_001efe04_helper(void *);

void init_001efe04(void)
{
    unkStruct *p;
    s32 *q;
    s32 i;

    func_001efe04_helper(&p);
    p->unkAC = 0x43;
    p->unkCC = 0;
    q = (s32 *)&p->padB0[0];
    p->unkD8 = (s32)q;
    for (i = 0; i < 10; i++) {
        q[i] = 0;
    }
}
