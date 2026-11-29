#include "ptr.h"
typedef struct Obj Obj;
typedef void *FnVf7(Obj *, int);
struct ObjVt { P(void) f[7]; FPTR(FnVf7) vf7; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { char pad[0xf8]; P(Obj) o; } S;
void *func_003e522c(S *self, int k)
{
    Obj *o = self->o;
    if (o) return CALL_FPTR(o->vt->vf7)(o, k);
    return 0;
}
