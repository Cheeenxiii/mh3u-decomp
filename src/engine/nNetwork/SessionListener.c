typedef int s32;
typedef struct Obj Obj;
typedef struct { void *f0; void (*dtor)(Obj *); } VT;
struct Obj { VT *vt; };
typedef struct Alloc Alloc;
typedef struct { void *f[11]; void (*free)(Alloc *, void *); } AVT;
struct Alloc { AVT *vt; };
typedef struct { void *vt; Obj *a; Obj *b; } S;
extern void *data_00b758d4;
extern char nNetwork_QueueBase_DTI;
extern Alloc *MtDTI_allocator(void *);
static __inline void del(void *p) { Alloc *al = MtDTI_allocator(&nNetwork_QueueBase_DTI); al->vt->free(al, p); }
static void body(S *self, Obj *a, void *v)
{
    Obj *z = 0;
    self->vt = v;
    if (a) { a->vt->dtor(a); self->a = z; }
    if (self->b) { self->b->vt->dtor(self->b); self->b = z; }
    del(self);
}
void nNetwork_SessionListener_dtor(S *self)
{
    body(self, self->a, &data_00b758d4);
}
