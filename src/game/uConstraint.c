#include "types.h"
#include "ptr.h"
typedef struct uConstraint uConstraint;
typedef void FnVf29(uConstraint *self, s32 a);
typedef void FnVf24(uConstraint *self);
typedef struct uConstraint_vtbl {
    P(void) slot[24];
    FPTR(FnVf24) vf24;
    P(void) slot25[4];
    FPTR(FnVf29) vf29;
} uConstraint_vtbl;
struct uConstraint {
    P(uConstraint_vtbl) vt;
};
void uConstraint_vf30(uConstraint *self, s32 a)
{
    CALL_FPTR(self->vt->vf29)(self, a);
    CALL_FPTR(self->vt->vf24)(self);
}
