/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[3];
    u8 unk3;
    u8 pad4[6];
    u8 unkA;
} UnkStruct;

extern UnkStruct *D_00000000[];
extern u32 D_00000000b;
extern void *func_0xa33b50(u32, u8, u8);
extern void func_0x82d6a0(void *);

void uEnemy_vf6(void *r4)
{
    UnkStruct *p;
    void *q;

    p = D_00000000[(u32)r4];
    q = func_0xa33b50(D_00000000b, p->unk3, p->unkA);
    if (q != 0) {
        if (*(u32 *)q & 1) {
            *(u32 *)((u8 *)r4 + 4) = (*(u32 *)((u8 *)r4 + 4) | 0x400) & ~0x800;
            return;
        }
    }
    func_0x82d6a0(r4);
}
