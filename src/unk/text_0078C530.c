#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { f32 x, y, z, w; } V3;
typedef struct P { u8 pad[0x38]; s32 f38; f32 f3c; s32 f40; u8 pad1[0x3c]; u8 f80[0x5b]; u8 fdb; u8 pad2[0x44]; f32 f120; u8 pad3[0x1c]; u16 f140; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
typedef struct { s32 x, y, z; f32 w; } V3i;
extern P(void) data_00ca8920;
extern void func_0015f4a0(void *g, S *self, s32 b, s32 c, f32 f, FU y);
extern void func_0015fa74(void *g, V3i *pos, s32 b, s32 c, f32 f, FU y);
extern void func_0015f624(void *g, S *self, V3i *pos, s32 c, f32 f);
extern void printDebugLog(void *g, s32 a, V3i *b, void *c, f32 x, s32 d);
extern void func_00199d00(S *self, s32 b, V3i *out);
extern f32 func_0083db3c(S *self);
#define getpos(self, pp, b, pos) \
    if (b == 0xff) { \
        P *p = *pp; \
        (pos)->x = p->f38; (pos)->y = *(s32 *)&p->f3c; (pos)->z = p->f40; \
    } else { \
        func_00199d00(self, b, pos); \
    } \
    (pos)->y = *(s32 *)&(*pp)->f120;
static __inline void setf(V3i *v, s32 z) { v->w = (f32)z; }
void spawnEffect_0078c530(S *self, s32 mode, s32 a, s32 b, f32 x, FU y)
{
    V3i pos;
    f32 xx = x; FU yy = y;
    P **pp;
    setf(&pos, 0);
    pp = &self->p;
    switch (mode) {
    case 0:
        if (b != 0xff)
            func_0015f4a0(data_00ca8920, self, b, a, xx, yy);
        else
            printDebugLog(data_00ca8920, a, &pos, (*pp)->f80, xx, (*pp)->fdb);
        break;
    case 1:
        if ((*pp)->f140 & 6) break;
        getpos(self, pp, b, &pos);
        func_0015fa74(data_00ca8920, &pos, (*pp)->fdb, a, func_0083db3c(self) * xx, y);
        break;
    case 2:
        getpos(self, pp, b, &pos);
        {
            f32 t = func_0083db3c(self) * xx;
            if ((*pp)->f3c <= (*pp)->f120 + 900.0f)
                func_0015f624(data_00ca8920, self, &pos, a, t);
        }
        break;
    }
}
