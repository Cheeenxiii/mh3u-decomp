/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
u8 *func_003e3634();
extern s32 data_00b62cd4;
extern s32 uScrollCollisionGeometryModel_DTI;

typedef s32 VFn9(void **, s32, s32, s32);
void uScrollCollisionGeometryModel_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&uScrollCollisionGeometryModel_DTI);
    if (VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x50, 0x10, LD(s32, &uScrollCollisionGeometryModel_DTI, 0x1C)) != 0) {
        temp_r0_2 = func_003e3634();
        LD(s32, temp_r0_2, 0x30) = 0;
        LD(s32, temp_r0_2, 8) = 1;
        LDP(s32, temp_r0_2, 0) = &data_00b62cd4;
        LD(s32, temp_r0_2, 0x34) = 0;
        LD(s32, temp_r0_2, 0x38) = 0;
        LD(s8, temp_r0_2, 0x3C) = 0;
        LD(s32, temp_r0_2, 0x40) = 0;
        LD(s8, temp_r0_2, 0x44) = 1;
        LD(s32, temp_r0_2, 0x48) = 0;
        LD(s8, temp_r0_2, 0x4C) = 0;
    }
}
