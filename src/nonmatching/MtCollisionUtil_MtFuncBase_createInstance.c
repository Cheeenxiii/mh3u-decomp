/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *, s32);
extern s32 data_00b6e5bc;
extern s32 data_00d93178;

typedef u8 *VFn9(void **, s32, s32, s32);
void MtCollisionUtil_MtFuncBase_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d93178, data_00b6e5bc);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0xC, 0x10, LD(s32, &data_00d93178, 0x1C));
    if (temp_r0_2 != NULL) {
        LD(s32, temp_r0_2, 4) = 0;
        LDP(s32, temp_r0_2, 0) = &data_00b6e5bc;
    }
}
