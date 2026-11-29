#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
// NEAR b561 fs0: 2 lines (lo temp r2 vs r1); with a `const R *v = &s->v` copy the temp is right but self/s swap r4/r5
typedef int s32;
typedef unsigned short u16;
typedef struct { u16 lo, hi; } R;
typedef struct L { struct L *prev, *next; P(void) alloc; } L;
typedef struct N { struct N *prev, *next; R v; } N;
extern void clearBytes(void *, void *, s32);
extern void *allocEntry(void *, s32);
static __inline void clear(L *self, void *z)
{
    if (self->alloc) {
        L *n = self->next;
        while (n != self) {
            L *c = n;
            n = n->next;
            clearBytes(self->alloc, c, 1);
        }
        self->prev = self;
        self->next = self;
        self->alloc = z;
    }
}
static __inline N *push(L *self, void *z)
{
    N *n = allocEntry(self->alloc, 1);
    if (n == 0) return z;
    n->prev = (N *)self->prev;
    n->next = (N *)self;
    self->prev = (L *)n;
    n->prev->next = n;
    return n;
}
static __inline void cp(R *d, const R *s) { d->lo = s->lo; d->hi = s->hi; }
static __inline s32 isNull(N *n) { return n == 0; }
s32 RangeList_assign_00af1b48(L *self, L *src)
{
    N *s; void *z = 0;
    clear(self, z);
    self->alloc = src->alloc;
    for (s = (N *)src->next; s != (N *)src; s = s->next) {
        N *n = push(self, z);
        if (isNull(n)) return 0;
        n->v.lo = s->v.lo; n->v.hi = s->v.hi;
    }
    return 1;
}
/*ZZZ*/
