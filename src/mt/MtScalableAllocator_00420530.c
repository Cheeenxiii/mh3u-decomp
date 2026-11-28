typedef float f32;
typedef union { f32 f; unsigned int u; } FU;
typedef struct Obj Obj;
typedef struct Node Node;
struct NVt { void *f[11]; Node *(*vf11)(Node *); };
struct Node { struct NVt *vt; char pad[0x1c]; int a; int b; int f28; char pad2[0xa4]; Obj *owner; };
typedef struct { void *vt; Node *head; } List;
struct Vt { void *f[23]; void (*vf23)(Obj *, Node *, int, int, f32, f32, f32, FU); };
struct Obj { struct Vt *vt; char pad[0x30]; List *list; };
static __inline Node *first(Obj *self) { return self->list ? self->list->head : 0; }
void MtScalableAllocator_vf140(Obj *self, int a, int b, int c, f32 x, f32 y, f32 z, int d, FU e)
{
    Node *n;
    for (n = first(self); n; n = n->vt->vf11(n)) {
        if (n->owner == self && n->a == a && (b == -1 || n->b == b))
            self->vt->vf23(self, n, c, d ? (n->f28 >> 31) + 1 : 0, x, y, z, e);
    }
}
