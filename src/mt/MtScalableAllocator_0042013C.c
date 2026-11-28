typedef unsigned long long u64;
typedef float f32;
typedef struct Obj Obj;
struct Vt { void *f[7]; int (*vf7)(Obj *); void *g[10]; void *(*vf18)(Obj *); };
struct Obj { struct Vt *vt; char pad[0x1c]; u64 h; };
extern void *data_00ca894c;
extern f32 func_00965950(void *g, void *h, u64 id, int f);
static __inline f32 get(void *h, Obj *r) { return func_00965950(data_00ca894c, h, r->h, 0); }
int MtScalableAllocator_vf143(Obj *self, Obj *r, f32 *a, f32 *b, f32 *c)
{
    void *h;
    if (r == 0 || !r->vt->vf7(r)) return 0;
    h = self->vt->vf18(self);
    if (a) *a = get(h, r);
    if (b) *b = 0.0f;
    if (c) *c = 0.0f;
    return 1;
}
