#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z, w; } V4;
typedef V4 I4;
static __inline V4 *set(V4 *o, const V4 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
typedef struct { u8 pad[0x224]; s32 f224; s32 f228; s32 f22c; s32 f230; s32 f234; f32 f238; s32 f23c; I4 f240; f32 f250, f254, f258; } E;
extern P(void) data_00ca8920;
extern E *createNode_001671d4(void *g);
extern void addNodeToList(void *g, E *e);
s32 createEffectEntry(s32 a, s32 b, s32 c, I4 *pos, f32 s, s32 n)
{
    E *e = createNode_001671d4(data_00ca8920);
    if (e == 0) return -1;
    e->f230 = a;
    e->f234 = b;
    set(&e->f240, pos);
    e->f258 = s; e->f254 = s; e->f250 = s;
    e->f238 = (f32)n;
    e->f228 = c;
    addNodeToList(data_00ca8920, e);
    return e->f224;
}
