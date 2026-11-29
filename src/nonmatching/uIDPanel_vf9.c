/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uIDPanel_update(u8 *arg0);

extern u8 * uID_vf9(u8 *self);
u8 * uIDPanel_vf9(u8 *self) {
    if ((!(LD(s32, self, 4) & 0x4000) || ((LD(u8, self, 0x279) == 0xA) && (LD(u8, self, 0x278) == 1) && (uIDPanel_update(self), ((LD(s32, self, 4) & 0x4000) == 0)))) && (LD(s32, self, 0x280) != 0)) {
        LD(s32, self, 0x280) = 0xC;
    }
    return uID_vf9(self);
}
