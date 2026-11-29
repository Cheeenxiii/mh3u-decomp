/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0xc]; P(void) fc; } D;
typedef struct Em { P(void) vt; u32 flags; u8 pad[0xd5c - 8]; P(D) d; } Em;
typedef struct Mgr { u8 pad[0x14]; P(Em) em[2]; } Mgr;
typedef struct { u8 pad[0x2b]; s8 f2b; } G;
extern P(G) data_00c3b978;
extern P(void) data_00c40738;
extern void *func_008959c0(void *, s32);
static __inline s32 alive(Em *e) { u32 s = e->flags & 7; return s == 2 || s == 1; }
Em *findTargetById(Mgr *self, s32 idx)
{
    s32 n = 0;
    void *t = func_008959c0(data_00c40738, data_00c3b978->f2b);
    u32 i; u32 z;
    if (t) {
        i = 0; z = i;
        for (; i < 2; i++) {
            Mgr *q = (Mgr *)((u32 *)self + i);
            Em *e = q->em[0];
            if (e == 0) continue;
            if (!alive(e)) { q->em[0] = (Em *)z; continue; }
            if (e->d->fc == t) {
                if (n == idx) return self->em[i];
                n++;
            }
        }
    }
    return 0;
}
