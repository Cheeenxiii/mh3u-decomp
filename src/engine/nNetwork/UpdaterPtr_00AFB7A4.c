typedef int s32;
typedef struct Obj Obj;
typedef struct { void *f0; void (*dtor)(Obj *); } VT;
struct Obj { VT *vt; };
typedef struct { void *vt; Obj *a; Obj *b; } S;
extern void *data_00b758b4;
extern void func_0094c7ec(S *self);
static void body(S *self, Obj *a, void *v)
{
    Obj *z = 0;
    self->vt = v;
    if (a) { a->vt->dtor(a); self->a = z; }
    if (self->b) { self->b->vt->dtor(self->b); self->b = z; }
    func_0094c7ec(self);
}
void nNetwork_UpdaterPtr_vf9(S *self)
{
    body(self, self->a, &data_00b758b4);
}
