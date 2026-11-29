#include "ptr.h"
typedef unsigned long long u64;
typedef float f32;
typedef struct Obj Obj;
typedef void *FnVf18(Obj *);
typedef int FnVf7(Obj *);
struct Vt { P(void) f[7]; FPTR(FnVf7) vf7; P(void) g[10]; FPTR(FnVf18) vf18; };
struct Obj { P(struct Vt) vt; char pad[0x1c]; u64 h; };
extern P(void) data_00ca894c;
extern f32 func_00965950(void *g, void *h, u64 id, int f);
static __inline f32 get(void *h, Obj *r) { return func_00965950(data_00ca894c, h, r->h, 0); }
int MtScalableAllocator_vf143(Obj *self, Obj *r, f32 *a, f32 *b, f32 *c)
{
    void *h;
    if (r == 0 || !CALL_FPTR(r->vt->vf7)(r)) return 0;
    h = CALL_FPTR(self->vt->vf18)(self);
    if (a) *a = get(h, r);
    if (b) *b = 0.0f;
    if (c) *c = 0.0f;
    return 1;
}
