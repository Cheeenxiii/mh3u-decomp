#include "types.h"
#include "ptr.h"

void uModel_vf9(u8 *arg0);
typedef s32 VFn3(void *);
typedef s32 VFn10(u8 *);
void nCollision_uPreviewModel_vf9(u8 *self) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 0xC60);
    if ((temp_r0 != NULL) && (VCALL(temp_r0, 0x3, VFn3)(temp_r0) != 0)) {
        uModel_vf9(self);
        return;
    }
    LD(s32, self, 4) = (s32) (LD(s32, self, 4) & ~0x2000);
    VCALL(self, 0x10, VFn10)(self);
}
