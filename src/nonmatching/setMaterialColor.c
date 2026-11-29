/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Q { u8 q[0x51]; u8 f51; } Q;
typedef struct Sub { u8 p[0x360]; Q q360; u8 p1[0x25e]; u8 f610; u8 p2[0x33]; u8 f644; u8 p3[0x3b]; u8 f680[0x84]; s32 f704; } Sub;
typedef struct Own { u8 p[0x1d8]; Sub s; } Own;
typedef struct A { u8 p[0x14]; P(Own) f14; } A;
static __inline Sub *sub(A *self) { return self->f14 ? &self->f14->s : 0; }
typedef struct V { f32 x, y, z, w; } V;
extern void initStatusData(A *self, void *d, V *v, s32 f, s32 z);
static void vset(V *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
void setMaterialColor(A *self, s32 f) { Sub *s = sub(self); if (s) { void *d = s->f680; V v; v.w = 0.0f; vset(&v, 0.0f, 0.0f, 0.0f); initStatusData(self, d, &v, f | 0x80, 0); } }
