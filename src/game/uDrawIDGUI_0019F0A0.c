#include "ptr.h"
typedef struct Obj Obj;
typedef void *FnVf7(Obj *, int);
struct ObjVt { P(void) f[50]; FPTR(FnVf7) vf7; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { char pad[0x40]; P(Obj) o; } S;
void *func_0019f0a0(S *self, int k)
{
    Obj *o = self->o;
    if (o) return CALL_FPTR(o->vt->vf7)(o, k);
    return 0;
}
