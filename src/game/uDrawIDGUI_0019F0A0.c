typedef struct Obj Obj;
struct ObjVt { void *f[50]; void *(*vf7)(Obj *, int); };
struct Obj { struct ObjVt *vt; };
typedef struct { char pad[0x40]; Obj *o; } S;
void *func_0019f0a0(S *self, int k)
{
    Obj *o = self->o;
    if (o) return o->vt->vf7(o, k);
    return 0;
}
