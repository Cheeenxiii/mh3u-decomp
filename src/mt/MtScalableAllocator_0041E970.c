#include "types.h"
#include "ptr.h"

typedef struct Obj Obj;
typedef struct { char pad[8]; char s[1]; } Str;
typedef struct { P(Str) p; } MtString;
typedef void FnVf14(Obj *);
typedef void *FnVf12(Obj *, void *dti, const char *name, int mode);
struct Vt { P(void) f[12]; FPTR(FnVf12) vf12; P(void) f13; FPTR(FnVf14) vf14; };
struct Obj { P(struct Vt) vt; char pad[0x68]; P(void) res; };
extern P(Obj) data_00ca8980;
extern char rLtSoundRequest_DTI[];

s32 func_0041e970(u8 *self) {
    return (LD(s32, self, 0x6C));
}

int MtScalableAllocator_vf31(Obj *self, MtString *name)
{
    void *r;
    Obj **pg;
    if (self->res) CALL_FPTR(self->vt->vf14)(self);
    pg = &data_00ca8980;
    r = CALL_FPTR((*pg)->vt->vf12)(*pg, rLtSoundRequest_DTI, name->p ? name->p->s : "", 2);
    self->res = r;
    return r != 0;
}
