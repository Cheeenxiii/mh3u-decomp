typedef struct Obj Obj;
typedef struct { void *f[20]; void (*vf20)(Obj *, int, int); } VT;
struct Obj { VT *vt; };
void func_003ae1e0(Obj *self, int a, int b)
{
    self->vt->vf20(self, a, b);
}
