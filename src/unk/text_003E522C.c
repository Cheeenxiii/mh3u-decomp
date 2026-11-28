typedef struct Obj Obj;
struct ObjVt { void *f[7]; void *(*vf7)(Obj *, int); };
struct Obj { struct ObjVt *vt; };
typedef struct { char pad[0xf8]; Obj *o; } S;
void *func_003e522c(S *self, int k)
{
    Obj *o = self->o;
    if (o) return o->vt->vf7(o, k);
    return 0;
}
