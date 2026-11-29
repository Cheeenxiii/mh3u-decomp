#include "ptr.h"
typedef struct Obj Obj;
typedef void FnVf54(Obj *);
struct ObjVt { P(void) f[54]; FPTR(FnVf54) vf54; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { char pad[0x1f4]; P(Obj) o; char pad2[0x10]; P(void) arr[8]; } S;
extern void func_00387f90(void *o, void *p);
void func_004192d8(S *self)
{
    int i;
    if (self->o) CALL_FPTR(self->o->vt->vf54)(self->o);
    for (i = 0; i < 8; i++) {
        if (self->arr[i]) func_00387f90(self->arr[i], 0);
    }
}
