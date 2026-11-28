/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xc];
    u32 unkC;
    u32 unk10;
} UnkStruct;

void uSysIDLobby_vf41(void *a0, void *a1, u32 a2, u32 a3)
{
    UnkStruct *s = (UnkStruct *)a0;
    u32 r0, r1;

    r0 = s->unkC;
    r1 = s->unk10;
    r0 += 7;
    if (r0 >= r1) {
        u32 (*fn)(void *);
        fn = *(u32 (**)(void *))(*(u32 *)a0 + 0x30);
        fn(a0);
    }
    {
        u32 *p;
        p = (u32 *)(s->unkC + s->unk10);
        p[0] = a2;
        p[1] = a3;
    }
    s->unkC += 8;
}
