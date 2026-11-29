/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
u8 * cSystem_dtor(u8 *self);
extern s32 data_00b67f5c;
extern s32 data_00ca8920;
extern u8 sEffect_DTI;

typedef s32 VFnB(u8 *, s32);
s32 sEffect_dtor_0088508c(u8 *arg0) {
    u8 *temp_r0;

    LDP(s32, arg0, 0) = &data_00b67f5c;
    data_00ca8920 = 0;
    if (LD(s32, arg0, 0x68) != 0) {
        temp_r0 = MtDTI_allocator(&sEffect_DTI);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x68));
        LD(s32, arg0, 0x68) = 0;
        LD(s32, arg0, 0x6C) = 0;
    }
    return (s32) cSystem_dtor((arg0 + 0x80) - 0x80);
}
