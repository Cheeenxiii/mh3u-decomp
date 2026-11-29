/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEffect061_vf19(u8 *self);

extern u8 * calcPartsRotationMatrix(u8 *self);
u8 * func_0080d268(u8 *self) {
    uEffect061_vf19(self);
    return calcPartsRotationMatrix(self);
}
