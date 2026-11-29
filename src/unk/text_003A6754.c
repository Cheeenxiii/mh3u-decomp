#include "ptr.h"


typedef struct { char pad[0x90]; unsigned flags; char p2[0x70 - 0x94 + 0x90]; } It;
typedef struct { P(void) cs; } L;
extern void lock_0010b740(void *cs);
extern __weak void signal(void *cs);
static __inline void L_ctor(L *l, void *cs) { l->cs = cs; lock_0010b740(l->cs); }
static __inline void L_dtor(L *l) { signal(l->cs); }

void setItemFlag_003a6754(char *self, int on, int idx)
{
    L l;
    It *it;
    L_ctor(&l, self + 0x7bc);
    it = (It *)(self + idx * 0x70);
    if (on) it->flags |= 1; else it->flags &= ~1u;
    L_dtor(&l);
}

void setElementFlag(char *self, int on, int idx)
{
    L l;
    It *it;
    L_ctor(&l, self + 0x7bc);
    it = (It *)(self + idx * 0x70);
    if (on) it->flags |= 2; else it->flags &= ~2u;
    L_dtor(&l);
}
