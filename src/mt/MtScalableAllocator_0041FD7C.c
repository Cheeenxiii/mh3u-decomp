#include "types.h"

extern u8 data_00b5cbf0[];
s32 cBVHCollision_vf38(u8 *);
s32 func_009398c0();
void func_0097e030(s32 arg0);
typedef struct Obj Obj;
typedef struct { char pad[8]; char s[1]; } Str;
typedef struct { Str *p; } MtString;
struct Vt { void *f[12]; void *(*vf12)(Obj *, void *dti, const char *name, int mode); void *f13; void (*vf14)(Obj *); };
struct Obj { struct Vt *vt; char pad[0x68]; void *res; };
extern Obj *data_00ca8980;
extern char rLtSoundStreamRequest_DTI[];

void cBVHCollision_reset(u8 *arg0) {
    u8 *p = arg0;
    *(s32 *)p = (s32)data_00b5cbf0;
    {
        s32 t = *(s32 *)(p + 0x6C);
        if (t != 0) {
            func_0097e030(t);
            *(s32 *)(p + 0x6C) = 0;
        }
    }
    cBVHCollision_vf38(p);
    func_009398c0();
}

s32 func_0041fdbc(u8 *self) {
    return (*(s32 *)((u8 *)(self) + 0x6C));
}

int MtScalableAllocator_vf129(Obj *self, MtString *name)
{
    void *r;
    Obj **pg;
    if (self->res) self->vt->vf14(self);
    pg = &data_00ca8980;
    r = (*pg)->vt->vf12(*pg, rLtSoundStreamRequest_DTI, name->p ? name->p->s : "", 2);
    self->res = r;
    return r != 0;
}
