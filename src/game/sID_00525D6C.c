#include "types.h"
#include "ptr.h"
typedef struct Obj Obj;
typedef void FnF20(Obj *self, u64 v, s32 n);
struct ObjVt { P(void) f[8]; FPTR(FnF20) f20; };
struct Obj { P(struct ObjVt) vt; };
extern Obj *sID_createObject(void *self, s32 n);


void sID_vf16(void *self, u32 a1, u64 v)
{
    Obj *o = sID_createObject(self, 7);
    if (o)
        CALL_FPTR(o->vt->f20)(o, v, 7);
}
