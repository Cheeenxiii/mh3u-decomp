#include "types.h"
#include "ptr.h"
typedef struct S S;
typedef void FnG(S *, void *);
struct VT { P(void) f[7]; FPTR(FnG) g; };
struct S { P(struct VT) vt; };
extern void MtNetObject_vf26(S *);
void func_00285edc(S *self)
{
    s32 v[4];
    MtNetObject_vf26(self);
    CALL_FPTR(self->vt->g)(self, v);
}
