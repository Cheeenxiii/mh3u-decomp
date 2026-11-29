/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEffect061_vf19(u8 *self);

extern u8 * updateFade_006ca1a0(u8 *self);
u8 * uEm007_vf19(u8 *self) {
    uEffect061_vf19(self);
    return updateFade_006ca1a0(self);
}
