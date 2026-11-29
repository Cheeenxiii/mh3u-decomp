/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 release_0010cad4(s32 arg0);
extern s32 data_00b708c0;
extern s32 data_00b70a64;

typedef s32 VFn8(void *);
s32 setHandler(u8 *self) {
    void **temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;

    LDP(s32, self, 0) = &data_00b708c0;
    temp_r0_2 = LDP(void *, self, 4);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x8, VFn8)(temp_r0_2);
    }
    temp_r0_3 = self + 0xDC;
    LDP(s32, self, 0xDC) = &data_00b70a64;
    if (LD(s32, temp_r0_3, 0x24) != 0) {
        LD(s32, temp_r0_3, 0x24) = 0;
    }
    temp_r0 = (u8 *) (release_0010cad4((s32) temp_r0_3) - 0x3C);
    LDP(s32, temp_r0, 0) = &data_00b70a64;
    if (LD(s32, temp_r0, 0x24) != 0) {
        LD(s32, temp_r0, 0x24) = 0;
    }
    return release_0010cad4((s32) temp_r0) - 0xA0;
}
