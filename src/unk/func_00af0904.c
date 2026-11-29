#include "ptr.h"
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct Node { struct Node *l, *p, *first; } Node;
typedef struct { char pad[0x28]; u32 f28; volatile u8 type; } CS;
typedef struct { char pad0[0x24]; CS cs; char tree[0x10]; P(Node) head; s32 count; } S;
typedef struct { P(void) vt; u8 own; P(CS) cs; } Lock;
typedef struct { P(Node) n; } It;
extern char data_00b71174[];
extern u32 data_00cb9094;
extern void releaseRef(CS *);
extern void ScopedLock_dtor_004f66e4(Lock *);
extern void eraseNode(It *, void *, It *);
static __inline s32 isA(CS *cs) { return cs->type == 2; }
static __inline s32 isB(CS *cs) { return cs->type == 1 && cs->f28 != 0 && (cs->f28 & ~data_00cb9094) == 0; }
static __inline void Lock_ctor(Lock *l, CS *cs)
{
    l->vt = data_00b71174;
    l->own = 1;
    l->cs = cs;
    if (isA(cs) || isB(cs))
        releaseRef(cs);
}
void func_00af0904(S *self)
{
    Lock lk;
    Lock_ctor(&lk, &self->cs);
    for (;;) {
        It it, r; void *t;
        if (self->count == 0) break;
        it.n = self->head->first;
        t = self->tree;
        eraseNode(&r, t, &it);
    }
    ScopedLock_dtor_004f66e4(&lk);
}
