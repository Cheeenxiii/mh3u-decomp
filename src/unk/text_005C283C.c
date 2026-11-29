#include "types.h"

typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u8 f0; u8 pad[0x1b]; u16 f1c; } PSub;
typedef struct { void *vt; u32 fl; u8 pad[0xd60 - 8]; PSub s; } Pl;
typedef struct { u8 pad[0x14]; Pl *pl[0x20]; } Mgr;
typedef struct { u8 f0; u8 pad[0x15]; u16 f16; u8 pad2[0x54 - 0x18]; } Ent;
typedef struct { u8 pad[0x1444]; Ent e[0x80]; } Self;
extern Mgr *data_00c1bff8;
static __inline s32 alive(Pl *o) { return (o->fl & 7) == 2 || (o->fl & 7) == 1; }
typedef float f32; typedef unsigned char u8; typedef int s32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { s32 a, b, c; } T3;
typedef struct { u8 a[4]; u8 b[4]; V3 v; T3 t; } E;
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f;  return o; }
s32 func_008564f4(u8 *arg0);

s32 func_005c283c(s32 arg0, s32 arg1, s32 arg2) {
    u8 var_r3;
    u8 *temp_ip;

    var_r3 = 0;
loop_1:
    temp_ip = (u8 *) (arg0 + (var_r3 * 0x28));
    if (((*(s16 *)((u8 *)(temp_ip) + 0x3F6C)) == arg1) && ((*(s32 *)((u8 *)((temp_ip + 0x3C00)) + 0x364)) & 2) && ((*(s16 *)((u8 *)(temp_ip) + 0x3F6E)) == arg2)) {
        return 1;
    }
    var_r3 += 1;
    if ((u32) var_r3 >= 6U) {
        return 0;
    }
    goto loop_1;
}

static __inline Pl *get(Mgr *m, u32 i)
{
    Pl *e = m->pl[i];
    if (e && !alive(e)) m->pl[i] = 0;
    return m->pl[i];
}
static __inline s32 is(PSub *s, u32 id) { u32 k; if (s->f0 == 0) return 0; k = s->f1c; return k == id; }
s32 findPlayerById(Self *self, u32 id, Pl **pp, Ent **pe)
{
    u16 i;
    if (pp) *pp = 0;
    if (pe) *pe = 0;
    if (pp) {
        Mgr *m = data_00c1bff8;
        for (i = 0; i < 0x20; i++) {
            Pl *p = get(m, i);
            if (p && is(&p->s, id)) {
                *pp = p;
                return 1;
            }
        }
    }
    if (pe) {
        Ent *e = self->e;
        for (i = 0; i < 0x80; i++, e++) {
            if (e->f0 && e->f16 == id) {
                *pe = e;
                return 2;
            }
        }
    }
    return 0;
}

void func_005c299c(void *self, E *o, const E *s)
{
    o->a[0] = s->a[0]; o->a[1] = s->a[1]; o->a[2] = s->a[2]; o->a[3] = s->a[3];
    set(&o->v, &s->v);
    o->t = s->t;
    o->b[0] = s->b[0]; o->b[1] = s->b[1]; o->b[2] = s->b[2]; o->b[3] = s->b[3];
}

void func_005c2a18(s32 arg0, u8 *arg1) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)(arg1) + 8));
    switch (temp_r0) {
    case 3:
    case 4:
        return;
    default:
        (*(u8 *)((u8 *)(arg1) + 8)) = 4U;
        (*(f32 *)((u8 *)(arg1) + 0x1C)) = (f32) func_008564f4(arg1);
        /* fallthrough */
    case 6:
        return;
    }
}
