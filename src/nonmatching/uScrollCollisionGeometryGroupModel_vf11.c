#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32;
typedef struct Obj Obj;
typedef void FnVf11(Obj *);
struct ObjVt { P(void) f[11]; FPTR(FnVf11) vf11; };
struct Obj { P(struct ObjVt) vt; char pad[0x3c]; P(void) f40; };
typedef struct { char pad[0x34]; P(Obj) o; char pad2[4]; u32 count; char pad3[8]; P(Obj *) arr; } Grp;
void uScrollCollisionGeometryGroupModel_vf11(Grp *self)
{
    u32 n, i;
    if (self->o == 0 || self->o->f40 == 0) return;
    CALL_FPTR(self->o->vt->vf11)(self->o);
    n = self->count;
    for (i = 0; i < n; i++) CALL_FPTR(self->arr[i]->vt->vf11)(self->arr[i]);
}
