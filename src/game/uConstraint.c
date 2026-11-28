#include "types.h"
typedef struct uConstraint uConstraint;
typedef struct uConstraint_vtbl {
    void *slot[24];
    void (*vf24)(uConstraint *self);
    void *slot25[4];
    void (*vf29)(uConstraint *self, s32 a);
} uConstraint_vtbl;
struct uConstraint {
    uConstraint_vtbl *vt;
};
void uConstraint_vf30(uConstraint *self, s32 a)
{
    self->vt->vf29(self, a);
    self->vt->vf24(self);
}
