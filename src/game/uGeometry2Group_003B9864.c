#include "types.h"

extern s32 uGeometry2Group_DTI;
typedef unsigned int u32;
typedef struct Obj Obj;
struct ObjVt { void *f[10]; void (*vf11)(Obj *); };
struct Obj { struct ObjVt *vt; };
typedef struct { char pad[0x40]; u32 count; char pad2[8]; Obj **arr; } Grp;
static __inline Obj *at(Grp *self, u32 i) { Obj *o; if (i < self->count) o = self->arr[i]; else o = 0; return o; }

s32 func_003b9864(void) {
    return (*(s32 *)((u8 *)(&uGeometry2Group_DTI) + 4));
}

void uGeometry2Group_vf10(Grp *self)
{
    Grp *s = self;
    u32 n = s->count;
    u32 i = 0;
    while (i < n) {
        Obj *o = at(s, i);
        if (o) o->vt->vf11(o);
        i++;
    }
}
