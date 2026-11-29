typedef unsigned int u32; typedef int s32;
typedef struct { float x, y, z, w; } V4;
typedef struct Item Item;
typedef struct { void *pad[9]; void (*f24)(V4 *, Item *); } Vt;
struct Item { Vt *vt; };
typedef struct { char pad[0xf0]; s32 ff0; } Self;
extern Item *findItem(Self *, u32, void *);
extern u32 *setColorFromFloat(u32 *, V4 *);
static __inline V4 *cp(V4 *o, const V4 *s) { *o = *s; return o; }
s32 func_00199408(Self *self, u32 id, u32 *out)
{
    Item *it;
    V4 t, v; u32 c;
    s32 r; if (self->ff0 == 0) r = 0; else { it = findItem(self, id, 0); if (it) { it->vt->f24(&t, it); *out = *setColorFromFloat(&c, cp(&v, &t)); r = 1; } else r = 0; } return r;
}
