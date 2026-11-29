#include "types.h"
#include "ptr.h"

extern s32 data_00b6b5e8;

typedef s32 VFn1(void *);
u8 *nCollision_cGeometry_dtor_0014cd1c(u8 *arg0) {
    void **temp_r0;

    LDP(s32, arg0, 0) = &data_00b6b5e8;
    if (LD(u8, arg0, 0xC) != 0) {
        temp_r0 = LDP(void *, arg0, 8);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            goto block_3;
        }
    } else {
block_3:
        LDP(void *, arg0, 8) = NULL;
    }
    LD(u8, arg0, 0xC) = 0U;
    return arg0;
}
