#include "types.h"
#include "ptr.h"

void uIDCommonHunterNote_applyHunterNote(u8 *arg0);
extern P(u8) data_00c40728;
extern void uIDCommon_createProperty();

typedef s32 VFn1C(u8 *, s32);
void uIDCommonHunterNote_vf59(u8 *self) {
    if (LD(u8, data_00c40728, 0x2C) == 0) {
        uIDCommonHunterNote_applyHunterNote(self);
        VCALL(self, 0x1C, VFn1C)(self, 0);
        LD(s32, self, 4) = (s32) (LD(s32, self, 4) & ~0x4000);
    }
}

void uIDCommonHunterNote_createProperty(void)
{
    uIDCommon_createProperty();
}
