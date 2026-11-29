#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned short u16; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { s32 joint; s32 unk; V3 v; u8 b; u8 p; u16 c; u16 d; } St;
typedef struct { u8 pad[0x48]; u8 f48[0x10]; u16 f58; } Sub;
typedef struct { u8 pad[0x1e70]; Sub sub; } Self;
extern P(void) data_00c42538;
extern void func_00199d00(Self *, u32, V3 *);
extern f32 func_0082d684(Self *);
extern s32 uEm025_updateHormPos(Self *, u32, V3 *, f32);
extern void *func_0063f584(void *, Self *, St *, s32, s32, void *);
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
static __inline void scale(V3 *o, const V3 *s, f32 k) { V3 t; t.w = 0.0f; t.x = s->x * k; t.y = s->y * k; t.z = s->z * k; *o = t; }
static __inline void add(V3 *o, const V3 *s) { o->x += s->x; o->y += s->y; o->z += s->z; }
typedef struct { u8 pad[0x1eb8]; V3 pos; } Self2;
void uEm025_spawnEffect_007f4808(Self *self, u32 joint, V3 *off, s32 c, s32 d, s32 e) {
    St st;
    Sub *sub = &self->sub;
    V3 *pos; Self *q = self;
    V3 t;
    st.v.w = 0.0f;
    func_00199d00(self, joint, &((Self2 *)self)->pos);
    q = (Self *)((u8 *)q + 0x1eb8); pos = (V3 *)q;
    scale(&t, off, func_0082d684(self));
    add(pos, &t);
    st.joint = joint;
    set(&st.v, off);
    st.b = 0;
    st.c = c;
    st.d = d;
    if (uEm025_updateHormPos(self, (u16)joint, &st.v, 0.0f)) {
        func_0063f584(data_00c42538, self, &st, e, sub->f58, sub->f48);
    }
}
