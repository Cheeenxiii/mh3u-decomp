#include "types.h"
#include "ptr.h"

typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 x, y; u8 pad[0x10]; } En;
typedef struct { u8 pad[0x10]; P(En) e; } T;
typedef struct { u8 pad[8]; P(T) t; } M;
typedef struct { u8 pad[0xed]; u8 fed; u8 p2[0x2ac6]; P(M) a; P(M) b; } S;
extern u8 data_00c42588[];
static __inline u32 conv(u32 t) { u32 r; if (t >= 0x1c) return 0xff; r = data_00c42588[t]; if (r == 0xff) r = t; return r; }
static __inline void vadd(V4 *o, const V4 *a, const V4 *b) { V4 t; t.x = a->x + b->x; t.y = a->y + b->y; t.z = a->z + b->z; t.w = 0.0f; *o = t; }

void func_00644d04(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x2800 + 0x3D8;
    (*(s8 *)(temp_r0)) = 0;
    (*(s32 *)(temp_r0 + 4)) = 0;
    (*(s8 *)(temp_r0 + 8)) = 0;
    (*(s32 *)(temp_r0 + 0xC)) = 0;
    (*(s8 *)(temp_r0 + 0x10)) = 0;
    (*(s32 *)(temp_r0 + 0x14)) = 0;
    (*(s8 *)(temp_r0 + 0x18)) = 0;
    (*(s32 *)(temp_r0 + 0x1C)) = 0;
}

void func_00644d34(V4 *o, S *self, const V4 *pos, s32 idx) {
  u32 t = self->fed;
  if (t != 0xff) { M *m = conv(t) == t ? self->a : self->b;
    if (m) { En *e = &m->t->e[idx]; V4 d;
#if 1 == 1
 d.x = e->x; d.y = 0.0f; d.z = e->y;
#elif 1 == 2
 d.y = 0.0f; d.x = e->x; d.z = e->y; d.w = 0.0f;
#else
 f32 z = 0.0f; d.x = e->x; d.y = z; d.z = e->y; d.w = z;
#endif
 vadd(o, pos, &d); return; } }
  o->w = 0.0f; o->x = 0.0f; o->y = 0.0f; o->z = 0.0f;
}
