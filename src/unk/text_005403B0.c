#include "types.h"

typedef struct Obj Obj;
struct ObjVt { void *f[19]; void *(*vf7)(Obj *, int); };
struct Obj { struct ObjVt *vt; };
typedef struct { char pad[0x50]; Obj *o; } S;

void *func_005403b0(S *self, int k)
{
    Obj *o = self->o;
    if (o) return o->vt->vf7(o, k);
    return 0;
}

void func_005403cc(u8 *arg0, s32 arg1) {
    if (arg1 < 0x15) {
        (*(s8 *)((u8 *)(arg0) + 0x1C)) = (s8) arg1;
    }
}
