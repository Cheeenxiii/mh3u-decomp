/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uPopSubChild_calcMatrixInverse(s32 arg0);

extern u8 * uBaseModel_vf20(u8 *self);
u8 * uPopSubChild_vf20(u8 *self) {
    uPopSubChild_calcMatrixInverse((s32) self);
    return uBaseModel_vf20(self);
}
