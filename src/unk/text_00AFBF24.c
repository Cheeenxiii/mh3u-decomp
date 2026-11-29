#include "types.h"

typedef int s32;
typedef struct Obj Obj;
typedef struct { void *f0; void (*dtor)(Obj *); } VT;
struct Obj { VT *vt; };
typedef struct { void *vt; Obj *a; Obj *b; } S;
extern void *data_00b75954;
extern void func_0094c7ec(S *self);

static void body(S *self, Obj *a, void *v)
{
    Obj *z = 0;
    self->vt = v;
    if (a) { a->vt->dtor(a); self->a = z; }
    if (self->b) { self->b->vt->dtor(self->b); self->b = z; }
    func_0094c7ec(self);
}
void finalize_00afbf24(S *self)
{
    body(self, self->a, &data_00b75954);
}

f32 func_00afbf84(u8 *arg0) {
    return (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x148));
}

f32 func_00afbf90(u8 *arg0) {
    return (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x158));
}

f32 func_00afbf9c(u8 *arg0) {
    return (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x168));
}

f32 func_00afbfa8(u8 *arg0) {
    return (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x178));
}
