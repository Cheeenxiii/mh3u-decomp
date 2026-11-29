/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEm026_updateHormPos(s32 arg0);

extern u8 * uEffect061_vf20(u8 *self);
u8 * uEm026_vf20(u8 *self) {
    uEm026_updateHormPos((s32) self);
    return uEffect061_vf20(self);
}
