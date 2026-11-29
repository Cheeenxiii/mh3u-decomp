#include "ptr.h"
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct L { struct L *prev, *next; u16 lo, hi; } L;
typedef struct { s32 a; u8 type; u8 pad; u16 val; L list; } S;
typedef struct { u16 lo, hi; } R;
typedef struct { P(L) n; } It;
static __inline s32 in(R *r, u32 v) { return r->lo <= v && v <= r->hi; }
static __inline L *end(S *s) { return &s->list; }
static __inline void iend(It *i, S *s) { i->n = &s->list; }
static __inline void ibegin(It *i, S *s) { i->n = s->list.next; }
static __inline s32 ne(It *a, It *b) { return a->n != b->n; }
static __inline It iend2(S *s) { It i; i.n = &s->list; return i; }
static __inline It ibegin2(S *s) { It i; i.n = s->list.next; return i; }
static __inline s32 ne2(It a, It b) { return a.n != b.n; }
static __inline s32 ne3(L *n, S *s) { It e; iend(&e, s); return n != e.n; }
static __inline s32 ne4(It *a, It b) { return a->n != b.n; }
s32 isInRange_00afcbe8(S *self, u32 v)
{
    switch (self->type) {
    case 2:
        return self->val == v;
    case 3: {
        It it; L *volatile e;
        for (ibegin(&it, self); it.n != (e = &self->list); it.n = it.n->next)
            if (in((R *)&it.n->lo, v)) return 1;
        return 0;
    }
    default:
        return 0;
    }
}
