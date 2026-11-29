#include "types.h"
#include "ptr.h"

void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
extern s32 uGeometry2Group_DTI;
typedef unsigned int u32;
typedef struct Obj Obj;
typedef void FnVf11(Obj *);
struct ObjVt { P(void) f[10]; FPTR(FnVf11) vf11; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { char pad[0x40]; u32 count; char pad2[8]; P(Obj *) arr; } Grp;
static __inline Obj *at(Grp *self, u32 i) { Obj *o; if (i < self->count) o = self->arr[i]; else o = 0; return o; }

void func_003b9860(u8 *self) {
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}

s32 func_003b9864(void) {
    return (LD(s32, &uGeometry2Group_DTI, 4));
}

void uGeometry2Group_vf10(Grp *self)
{
    Grp *s = self;
    u32 n = s->count;
    u32 i = 0;
    while (i < n) {
        Obj *o = at(s, i);
        if (o) CALL_FPTR(o->vt->vf11)(o);
        i++;
    }
}
