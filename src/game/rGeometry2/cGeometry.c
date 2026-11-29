#include "types.h"
#include "ptr.h"

typedef s32 VFn1(void *);
void rGeometry2_cGeometry_releaseGeometry(u8 *arg0) {
    void **temp_r0;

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
}
