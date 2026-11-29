#include "types.h"
#include "ptr.h"

typedef s32 VFn15(void *);
void cGUIObjChildAnimationRoot_vf9(u8 *self) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 0xDC);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x15, VFn15)(temp_r0);
    }
    LD(f32, self, 0x6C) = -1.0f;
    LD(s32, self, 0x68) = (s32) (LD(s32, self, 0x68) | 0x20000);
}
