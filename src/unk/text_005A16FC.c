#include "ptr.h"
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef struct Unit { P(void) vt; u32 fl:3; u32 line:7; u32 rest:22; s32 f8; P(struct Unit) prev; P(struct Unit) next; } Unit;
typedef struct { s32 a, b, c; P(Unit) top; P(Unit) bottom; s32 d; } Line;
typedef struct { char pad[0x14]; Line line[1]; } S;
extern void lock_00872e5c(S *);
extern void release_00872edc(S *);
extern void sUnit_registUnit(S *, Unit *, u32, u32);
s32 sUnit_addBottom(S *self, s32 k, Unit *u, u64 f)
{
    Line *l;
    if (u == 0) return 0;
    lock_00872e5c(self);
    l = &self->line[k];
    if (l->bottom) l->bottom->prev = u;
    u->prev = 0;
    u->next = l->bottom;
    l->bottom = u;
    if (l->top == 0) {
        l->top = u;
        u->next = 0;
    }
    u->line = k;
    sUnit_registUnit(self, u, (u32)f, (u32)(f >> 32));
    release_00872edc(self);
    return 1;
}
