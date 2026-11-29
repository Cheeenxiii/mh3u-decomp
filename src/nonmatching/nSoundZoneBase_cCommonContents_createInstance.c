/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 initStrings(s32 arg0, s32);
extern s32 data_00b6dfe8;
extern u8 nSoundZoneBase_cCommonContents_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
void nSoundZoneBase_cCommonContents_createInstance(void) {
    s32 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&nSoundZoneBase_cCommonContents_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x14, 0x10, LD(s32, &nSoundZoneBase_cCommonContents_DTI, 0x1C));
    if (temp_r0_2 != 0) {
        temp_r0_3 = (u8 *) initStrings(temp_r0_2, data_00b6dfe8);
        LD(s16, temp_r0_3, 0xE) = -1;
        LD(s16, temp_r0_3, 0x10) = -1;
        LDP(s32, temp_r0_3, 0) = &data_00b6dfe8;
    }
}
