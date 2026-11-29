#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x224]; s32 f224; s32 f228; u8 p1[4]; s32 f230; s32 f234; f32 f238; u8 p2[4]; V3 f240; V3 f250; u8 p3[0x50]; s32 f2b0; u8 f2b4; } E;
extern P(void) data_00ca8920;
extern E *createNode_001671d4(void *);
extern void addNodeToList(void *, E *);
static __inline V3 *vcp(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
s32 func_00336f6c(s32 a, s32 b, s32 c, s32 *d, V3 *e, V3 *f, s32 g) {
    E *n = createNode_001671d4(data_00ca8920);
    if (n == 0) return -1;
    n->f230 = a; n->f234 = b;
    n->f2b0 = *d; n->f2b4 = 1;
    vcp(&n->f240, e); vcp(&n->f250, f);
    n->f238 = (f32)g;
    n->f228 = c;
    addNodeToList(data_00ca8920, n);
    return n->f224;
}
