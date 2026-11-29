#include "types.h"
#include "ptr.h"
typedef struct { s32 x, y, z; f32 w; } V3;
typedef struct { s32 a, b, c; } T3;
typedef struct { u16 f0; u16 f2; u8 f4, f5, f6, f7, f8, f9, fa, fb; s32 fc; V3 f10; T3 f20; s32 f2c; } E;
typedef struct { u8 f0, f1, f2, f3; u8 pad[4]; u8 f8, f9, fa; u8 pad2[0xb]; u16 f16; u8 pad3[0x3c]; } Pl;
typedef struct { u8 pad[0xa0]; u8 fa0[0x1b0]; E e[10]; u8 pad2[0x1444 - 0x250 - 0x1e0]; Pl pl[0x80]; } S;
typedef struct { u8 pad[0xed]; u8 fed; } G;
extern P(G) data_00c42554;
extern P(void) data_00c179a8;
extern u32 *func_00a33b50(S *, s32, s32);
extern s32 countMatchingPlayers(S *, s32, s32, u32, s32);
extern s32 func_0085377c(Pl *, u32, u32);
extern void func_002e1070(void *, void *, s32, u32);
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
static __inline s32 isOn(u32 *t) { if (*t & 1) return 1; return 0; }
s32 addEntry_005bd0f0(S *self, u16 id, u8 a, u8 b, u8 p5, u8 p6, s32 cnt, s32 max, u8 flags, u8 p10, V3 *v1, T3 *v2)
{
    s32 j = 0;
    Pl *pl = self->pl;
    s32 rem;
    s32 i;
    if (v1) flags |= 2;
    if (v2) flags |= 4;
    rem = max - countMatchingPlayers(self, id, p5, flags, isOn(func_00a33b50(self, a, b)));
    if (rem > cnt) rem = cnt;
    for (i = 0; i < 10; i++) {
        E *e;
        if (rem == 0) return 1;
        e = &self->e[i];
        if (e->f9 != 0) continue;
        e->f0 = id;
        e->f4 = a;
        e->f5 = b;
        e->f6 = p6;
        e->f7 = p5;
        e->f8 = flags;
        e->fa = p10;
        if ((flags & 2) && v1) {
            set(&e->f10, v1);
        }
        if ((flags & 4) && v2) e->f20 = *v2;
        for (; j < 0x80; j++, pl++) {
            if (pl->f0 == 0) continue;
            if (pl->f8 != 1) continue;
            if (pl->f2 != e->f4) continue;
            if ((e->f8 & 8) && e->f5 != pl->f3) continue;
            if (e->f8 & 1) {
                if (e->f7 != pl->fa) continue;
            } else if (e->f7 != 0xff) {
                if (func_0085377c(pl, data_00c42554->fed, e->f7) == 0) continue;
            }
            pl->f8 = 2;
            e->f2 = pl->f16;
            e->f9 = 1;
            func_002e1070(data_00c179a8, self->fa0, 2, (u16)i);
            break;
        }
        rem--;
    }
    return 0;
}
