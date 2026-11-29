#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 x, y, z, w; } W4;
typedef struct { u8 pad[0x18]; V4 v; } El;
typedef struct { P(void) vt; u32 count; u32 cap; u32 ad; P(El *) arr; } Arr;
typedef struct { P(void) vt; s32 f4; V4 a; W4 b; f32 f28; u32 f2c; Arr a1; Arr a2; s32 f58; } S;
static __inline void vsub(V4 *o, const V4 *a, const V4 *b) { V4 t; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; t.w = a->w - b->w; *o = t; }
static __inline V4 getv(El *e) { return e->v; }
#if 1 == 1
static __inline void vadd(V4 *o, const V4 *a, const V4 *b) { V4 t; t.x = a->x + b->x; t.y = a->y + b->y; t.z = a->z + b->z; t.w = a->w + b->w; *o = t; }
static __inline void shift(Arr *a, const V4 *d) { u32 i; for (i = 0; i < a->count; i++) { if (a->arr[i]) { V4 p = getv(a->arr[i]); V4 t; vadd(&t, &p, d); a->arr[i]->v = t; } } }
#else
static __inline V4 vadd(V4 a, const V4 *b) { V4 t; t.x = a.x + b->x; t.y = a.y + b->y; t.z = a.z + b->z; t.w = a.w + b->w; return t; }
static __inline void shift(Arr *a, const V4 *d) { u32 i; for (i = 0; i < a->count; i++) { if (a->arr[i]) { a->arr[i]->v = vadd(getv(a->arr[i]), d); } } }
#endif
static __inline void cp(W4 *o, const W4 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = s->w; }
void move(S *self, const V4 *pos) {
  if (self->f2c & 0x404) { V4 d; vsub(&d, pos, &self->a); shift(&self->a1, &d); shift(&self->a2, &d); cp((W4 *)&self->a, (const W4 *)pos); } }
