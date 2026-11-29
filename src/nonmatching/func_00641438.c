/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct V3 { s32 x, y, z; f32 w; } V3;
typedef struct T3 { s32 x, y, z; } T3;
typedef struct N { u8 pad[8]; V3 v; } N;
typedef struct H { s32 f0; P(N *) f4; } H;
typedef struct S { u8 pad[0x2bb4]; P(H) a; P(H) b; } S;
typedef struct G { u8 pad[0x191]; u8 f191; } G;
extern P(G) data_00c3b978; extern void *data_00c409d0;
extern V3 data_00cbff98, data_00cbffa8, data_00cbff88;
extern u8 data_00c42588[];
extern s32 func_0062f688(void *);
static __inline u32 map(u32 id) { u32 k; if (id >= 0x1c) return 0xff; k = data_00c42588[id]; if (k == 0xff) k = id; return k; }
static __inline void set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
static __inline void set4(V3 *o, const V3 *s) { s32 x = s->x, y = s->y, z = s->z; o->x = x; o->y = y; o->z = z; o->w = 0.0f; }
static __inline V3 *setr(V3 *o, const V3 *s) { *(T3 *)o = *(const T3 *)s; o->w = 0.0f; return o; }
static __inline V3 *setr2(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
static V3 *setS(V3 *o, s32 x, s32 y, s32 z) { o->x = x; o->y = y; o->z = z; o->w = 0.0f; return o; }
static __inline H *sel(S *self, u32 id) { if (map(id) == id) return self->a; return self->b; }
#define HD if (id == 0xff) return &data_00cbff88; if (data_00c3b978->f191 == 1 || func_0062f688(data_00c409d0)) { if ((id == 1 || id == 0xf) && idx == 1) return &data_00cbff98; }
static __inline V3 *setr4(V3 *o, const V3 *s) { s32 x = s->x, y = s->y, z = s->z; o->x = x; o->y = y; o->z = z; o->w = 0.0f; return o; }
static __inline V3 *b1(u32 id, s32 idx, S *self) { H *h; HD if (map(id) == id) h = self->a; else h = self->b; if (h == 0) return &data_00cbff88; return setr4(&data_00cbffa8, &h->f4[idx]->v); }
static __inline V3 *b2(s32 idx, S *self, u32 id) { H *h; HD if (map(id) == id) h = self->a; else h = self->b; if (h == 0) return &data_00cbff88; return setr4(&data_00cbffa8, &h->f4[idx]->v); }
static __inline V3 *b3(S *self, s32 idx, u32 id) { H *h; HD if (map(id) == id) h = self->a; else h = self->b; if (h == 0) return &data_00cbff88; return setr4(&data_00cbffa8, &h->f4[idx]->v); }
static __inline V3 *b4(u32 id, S *self, s32 idx) { H *h; HD if (map(id) == id) h = self->a; else h = self->b; if (h == 0) return &data_00cbff88; return setr4(&data_00cbffa8, &h->f4[idx]->v); }
static __inline V3 *b5(s32 idx, u32 id, S *self) { H *h; HD if (map(id) == id) h = self->a; else h = self->b; if (h == 0) return &data_00cbff88; return setr4(&data_00cbffa8, &h->f4[idx]->v); }
typedef struct N2 { u8 pad[8]; T3 v; } N2;
static V3 *setT(V3 *o, T3 v) { o->x = v.x; o->y = v.y; o->z = v.z; o->w = 0.0f; return o; }
static __inline V3 *setTi(V3 *o, T3 v) { o->x = v.x; o->y = v.y; o->z = v.z; o->w = 0.0f; return o; }
#define SEL if (map(id) == id) h = self->a; else h = self->b; if (h == 0) return &data_00cbff88;
V3 *func_00641438(S *self, u32 id, s32 idx) { H *h; s32 n = idx; HD SEL set4(&data_00cbffa8, &h->f4[n]->v); return &data_00cbffa8; }
