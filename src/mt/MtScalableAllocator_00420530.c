#include "ptr.h"
typedef float f32;
typedef union { f32 f; unsigned int u; } FU;
typedef struct Obj Obj;
typedef struct Node Node;
typedef Node *FnVf11(Node *);
struct NVt { P(void) f[11]; FPTR(FnVf11) vf11; };
struct Node { P(struct NVt) vt; char pad[0x1c]; int a; int b; int f28; char pad2[0xa4]; P(Obj) owner; };
typedef struct { P(void) vt; P(Node) head; } List;
typedef void FnVf23(Obj *, Node *, int, int, f32, f32, f32, FU);
struct Vt { P(void) f[23]; FPTR(FnVf23) vf23; };
struct Obj { P(struct Vt) vt; char pad[0x30]; P(List) list; };
static __inline Node *first(Obj *self) { return self->list ? self->list->head : 0; }
void MtScalableAllocator_vf140(Obj *self, int a, int b, int c, f32 x, f32 y, f32 z, int d, FU e)
{
    Node *n;
    for (n = first(self); n; n = CALL_FPTR(n->vt->vf11)(n)) {
        if (n->owner == self && n->a == a && (b == -1 || n->b == b))
            CALL_FPTR(self->vt->vf23)(self, n, c, d ? (n->f28 >> 31) + 1 : 0, x, y, z, e);
    }
}
