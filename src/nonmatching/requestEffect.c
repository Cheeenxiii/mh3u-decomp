/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct E { u8 on, f1, f2, f3; s32 f4; s32 pos[3]; s32 f14; s32 f18; s32 f1c; s32 f20; s32 f24; s16 cnt; s16 f2a; s32 f2c; s32 f30, f34; } E;
typedef struct S { u8 pad[0x40]; E e[8]; s32 f200; s32 f204; } S;
static __inline E *find(S *self, s32 a, s32 b)
{
    s32 i;
    E *e = self->e;
    for (i = 0; i < 8; i++, e++) {
        if (e->on && e->f3 && e->f24 == a && e->f18 == b && e->cnt > -1) return e;
    }
    return 0;
}
static __inline E *alloc(E *e)
{
    s32 i;
    for (i = 0; i < 8; i++, e++) {
        if (e->on == 0) {
            e->f1 = 0;
            e->on = 1;
            e->f2 = 0;
            e->f3 = 0;
            return e;
        }
    }
    return 0;
}
static __inline E *alloc2(S *self) { if (self == 0) return 0; return alloc(self->e); }
static __inline void body(S *self, s32 a, s32 b, s16 n, s32 *pos, s32 k)
{
    E *e = find(self, a, b);
    if (e) {
        e->cnt--;
        if (e->cnt == 0) e->on = 0;
        else return;
    }
    e = alloc2(self);
    if (e) {
        s32 kk = k; if (kk < 0) kk = self->f204;
        e->f1 = 3;
        e->f2 = 1;
        e->f18 = b;
        e->f1c = -1;
        e->f20 = 0;
        e->f3 = 1;
        e->f24 = a;
        e->cnt = n;
        e->pos[0] = pos[0];
        e->pos[1] = pos[1];
        e->pos[2] = pos[2];
        e->f2c = kk;
    }
}
void requestEffect(S *self, s32 a, s32 b, s16 n, s32 *pos, s32 k)
{
    if (self) body(self, a, b, n, pos, k);
}
