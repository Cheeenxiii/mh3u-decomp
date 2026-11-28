#include "types.h"

typedef struct Obj Obj;
struct ObjVt { void *f[8]; void (*f20)(Obj *self, u64 v, s32 n); };
struct Obj { struct ObjVt *vt; };
extern Obj *sID_createObject(void *self, s32 n);

void sID_vf20(void *self, u32 a1, u64 v)
{
    Obj *o = sID_createObject(self, 10);
    if (o)
        o->vt->f20(o, v, 10);
}

void sID_vf19(void *self, u32 a1, u64 v)
{
    Obj *o = sID_createObject(self, 9);
    if (o)
        o->vt->f20(o, v, 9);
}
