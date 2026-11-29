#include "types.h"

void uModel_vf9(u8 *arg0);
void nCollision_uPreviewModel_vf9(u8 *self) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(self) + 0xC60));
    if ((temp_r0 != NULL) && ((*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xC))(temp_r0) != 0)) {
        uModel_vf9(self);
        return;
    }
    (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) & ~0x2000);
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x40))(self);
}
