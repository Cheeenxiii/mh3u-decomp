/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { V4 r[4]; } M44;
typedef struct { u32 x, y, z; } W3;
typedef struct { u8 pad[0x38]; W3 pos; u8 pad44[0xa8 - 0x44]; } J;
typedef struct { u8 pad[0x84]; u32 f84; u8 pad88[0x124 - 0x88]; f32 f124; } P;
typedef struct { u8 pad[4]; u32 f4; u8 pad8[0x2c0 - 8]; u32 f2c0; } Eff;
typedef struct {
    u8 pad[0x20c];
    P(J) joints;
    P(u8) map;
    u8 pad214[0x1a48 - 0x214];
    P(P) p;
    u8 pad1a4c[0x1fa4 - 0x1a4c];
    s32 effId;
} Em;

extern P(void) data_00ca8920;
extern M44 data_00d69568;
extern P(void) data_00c42554;
extern P(void) data_00c3b9cc;
s32 func_0082f718(Em *self);
Eff *findNodeById(void *g, s32 id);
void uEm041_rotateMatrix(u32 a, M44 *m);
void func_003387dc(Eff *e, Em *self, s32 a, s32 b, s32 c, s32 d, M44 *m);
s32 func_00a345ec(void *g);
s32 isBelowThreshold(void *g);

static __inline V4 *set(V4 *o, const V4 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = s->w; return o; }
static __inline void ident(M44 *m)
{
    const M44 *s = &data_00d69568;
    set(&m->r[0], &s->r[0]); set(&m->r[1], &s->r[1]); set(&m->r[2], &s->r[2]); set(&m->r[3], &s->r[3]);
}

static J *getJoint(Em *self, s32 idx) {
    u8 j = self->map[(u8)idx];
    if (j == 0xff) return 0;
    return &self->joints[j];
}

void uEm066_createEffect_00802990(Em *self) {
    s32 *id = &self->effId;
    Eff *e;
    if (*id == -1) return;
    if (func_0082f718(self) == 0x72) {
        e = findNodeById(data_00ca8920, *id);
        if (!e) {
            *id = -1;
            return;
        }
        {
            M44 m;
            M44 *pm = &m;
            J *jt;
            ident(pm);
            jt = getJoint(self, 0);
            if (jt) {
                P **pp = &self->p;
                uEm041_rotateMatrix(self->p->f84, pm);
                *(W3 *)&pm->r[3] = jt->pos;
                pm->r[3].w = 1.0f;
                {
                    f32 k = 4.0f;
                    pm->r[3].y = (*pp)->f124 + k;
                }
            }
            func_003387dc(e, self, 0xff, 0, 1, 0xff, pm);
            e->f2c0 |= 0x400;
            if (!func_00a345ec(data_00c42554) || !isBelowThreshold(data_00c3b9cc)) e->f4 |= 0x4000;
            else e->f4 &= ~0x4000;
        }
        return;
    }
    *id = -1;
}
