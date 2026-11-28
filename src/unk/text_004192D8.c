typedef struct Obj Obj;
struct ObjVt { void *f[54]; void (*vf54)(Obj *); };
struct Obj { struct ObjVt *vt; };
typedef struct { char pad[0x1f4]; Obj *o; char pad2[0x10]; void *arr[8]; } S;
extern void func_00387f90(void *o, void *p);
void func_004192d8(S *self)
{
    int i;
    if (self->o) self->o->vt->vf54(self->o);
    for (i = 0; i < 8; i++) {
        if (self->arr[i]) func_00387f90(self->arr[i], 0);
    }
}
