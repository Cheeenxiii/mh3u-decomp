#include "types.h"
#include "ptr.h"

typedef struct Obj Obj;
typedef void *FnVf7(Obj *, int);
struct ObjVt { P(void) f[19]; FPTR(FnVf7) vf7; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { char pad[0x50]; P(Obj) o; } S;

void *func_005403b0(S *self, int k)
{
    Obj *o = self->o;
    if (o) return CALL_FPTR(o->vt->vf7)(o, k);
    return 0;
}

void func_005403cc(u8 *arg0, s32 arg1) {
    if (arg1 < 0x15) {
        LD(s8, arg0, 0x1C) = (s8) arg1;
    }
}
