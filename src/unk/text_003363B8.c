#include "types.h"
#include "ptr.h"
typedef struct { s32 x, y, z; f32 w; } V3;
typedef struct { u8 pad[0x224]; s32 f224; s32 f228; s32 f22c; s32 f230; s32 f234; f32 f238; s32 f23c; V3 v240; } N;
extern P(void) data_00ca8920;
extern N *createNode_001671d4(void *g);
extern void addNodeToList(void *g, N *n);
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
s32 spawnEffect_003363b8(s32 a, s32 b, s32 c, V3 *pos, s32 t) { N *n = createNode_001671d4(data_00ca8920); if (n == 0) return -1; n->f230 = a; n->f234 = b; set(&n->v240, pos); n->f238 = (f32)t; n->f228 = c; addNodeToList(data_00ca8920, n); return n->f224; }
