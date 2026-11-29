/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
void fatalPrintf_00107298(u8 *self, u8 *arg1);
extern u8 data_00b35760;
extern s32 data_00b727f0;
extern u8 data_00d8a3d8;
extern u8 data_00d932f8;

typedef s32 **VFn9(u8 *, s32, s32, s32);
s32 nDraw_GpuAllocator_createInstance(void) {
    s32 **temp_r0;
    u8 *temp_r0_2;

    temp_r0_2 = MtDTI_allocator(&data_00d8a3d8);
    temp_r0 = VCALL(temp_r0_2, 0x9, VFn9)(temp_r0_2, 0x24, 0x10, LD(s32, &data_00d8a3d8, 0x1C));
    if (temp_r0 != NULL) {
        *temp_r0 = &data_00b727f0;
        fatalPrintf_00107298(&data_00d932f8, &data_00b35760);
    }
    return (s32) temp_r0;
}
