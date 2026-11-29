/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x50]; u32 fl:8; u32 rest:24; } R;
typedef struct { s32 f0; P(R) res; s32 a; s32 b; } E;
typedef struct { P(void) vt; u32 count; u32 cap; s32 fc; P(E *) arr; } Arr;
typedef struct { E ent[0x80]; u8 used[0x80]; } Pool;
typedef struct { u8 pad[0x14]; u8 pool[0xc94 - 0x14]; Pool p; Arr a1; Arr a2; } S;
extern void func_0097e030(R *r);
extern void removeItem_00871264(Arr *a, E *e);
extern void func_00ac96a0(void *pool, E *e);
static __inline void freeEnt(Pool *p, E *e)
{
    u32 j;
    for (j = 0; j < 0x80; j++) {
        if (&p->ent[j] == e) { p->used[j] = 0; break; }
    }
}
static __inline Arr *arrOf(S *self) { return &self->a1; }
static __inline u32 cnt(u32 *p) { return *p; }
void removeEntry_0029ee84(S *self, s32 a, s32 b)
{
    u32 i, n;
    Arr *arr;
    arr = arrOf(self);
    n = cnt(&self->a1.count);
    for (i = 0; i < n; i++) {
        E *e = arr->arr[i];
        if (e->a == a && (e->b == b || b == -1)) {
            if (!(e->res->fl & 1)) e->res->fl |= 0x40;
            if (e->res) { func_0097e030(e->res); e->res = 0; }
            removeItem_00871264(arr, e);
            freeEnt(&self->p, e);
            n = cnt(&self->a1.count);
            i--;
        }
    }
    n = cnt(&self->a2.count);
    arr = &self->a2;
    for (i = 0; i < n; i++) {
        E *e = arr->arr[i];
        if (e->a == a && (e->b == b || b == -1)) {
            removeItem_00871264(arr, e);
            func_00ac96a0(self->pool, e);
            n = cnt(&self->a2.count);
            i--;
        }
    }
}
