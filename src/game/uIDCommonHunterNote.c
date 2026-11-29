#include "types.h"

void uIDCommonHunterNote_applyHunterNote(u8 *arg0);
extern u8 *data_00c40728;
extern void uIDCommon_createProperty();

void uIDCommonHunterNote_vf59(u8 *self) {
    if ((*(u8 *)((u8 *)(data_00c40728) + 0x2C)) == 0) {
        uIDCommonHunterNote_applyHunterNote(self);
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x70))(self, 0);
        (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) & ~0x4000);
    }
}

void uIDCommonHunterNote_createProperty(void)
{
    uIDCommon_createProperty();
}
