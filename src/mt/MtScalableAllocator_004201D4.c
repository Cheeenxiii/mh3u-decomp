typedef float f32;
typedef union { f32 f; unsigned int u; } FU;
typedef struct Obj Obj;
typedef struct Node Node;
struct NVt { void *f[11]; Node *(*vf11)(Node *); };
struct Node { struct NVt *vt; char pad[0x1c]; int a; int b; char pad2[0xa8]; Obj *owner; };
typedef struct { void *vt; Node *head; } List;
struct Vt { void *f[27]; int (*vf27)(Obj *, Node *, int, int, FU); };
struct Obj { struct Vt *vt; char pad[0x30]; List *list; };
static __inline Node *first(Obj *self) { return self->list ? self->list->head : 0; }
int MtScalableAllocator_vf144(Obj *self, int a, int b, int c, int d, FU e)
{
    Node *n;
    for (n = first(self); n; n = n->vt->vf11(n)) {
        if (n->owner == self && n->a == a && (b == -1 || n->b == b))
            return self->vt->vf27(self, n, c, d, e);
    }
    return 0;
}
