#include "ptr.h"
typedef float f32;
typedef union { f32 f; unsigned int u; } FU;
typedef struct Obj Obj;
typedef struct Node Node;
typedef Node *FnVf11(Node *);
struct NVt { P(void) f[11]; FPTR(FnVf11) vf11; };
struct Node { P(struct NVt) vt; char pad[0x1c]; int a; int b; char pad2[0xa8]; P(Obj) owner; };
typedef struct { P(void) vt; P(Node) head; } List;
typedef int FnVf27(Obj *, Node *, int, int, FU);
struct Vt { P(void) f[27]; FPTR(FnVf27) vf27; };
struct Obj { P(struct Vt) vt; char pad[0x30]; P(List) list; };
static __inline Node *first(Obj *self) { return self->list ? self->list->head : 0; }
int MtScalableAllocator_vf144(Obj *self, int a, int b, int c, int d, FU e)
{
    Node *n;
    for (n = first(self); n; n = CALL_FPTR(n->vt->vf11)(n)) {
        if (n->owner == self && n->a == a && (b == -1 || n->b == b))
            return CALL_FPTR(self->vt->vf27)(self, n, c, d, e);
    }
    return 0;
}
