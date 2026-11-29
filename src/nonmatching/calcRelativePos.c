#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0xd18]; V3 pos; } Cam;
extern P(Cam) data_00ca8914;
extern V3 *clearStateFlags(void *);
static __inline V3 *campos(Cam *c) { return &c->pos; }
static __inline void vsub(V3 *o, const V3 *a, const V3 *b) { f32 x = a->x - b->x; f32 y = a->y - b->y; f32 z = a->z - b->z; o->x = x; o->y = y; o->z = z; o->w = 0.0f; }
void calcRelativePos(V3 *o, void *x) {
    vsub(o, clearStateFlags(x), campos(data_00ca8914));
}
