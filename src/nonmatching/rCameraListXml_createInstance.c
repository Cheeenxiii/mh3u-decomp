/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 forEach(u8 *, s32 *, s32, s32);
u8 *init_0097e064();
extern s32 func_0032b930;
extern s32 rCameraListXml_DTI;
extern s32 rCameraListXml_vftable;

typedef s32 VFn9(void **, s32, s32, s32);
void rCameraListXml_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&rCameraListXml_DTI);
    if (VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x1C68, 0x10, LD(s32, &rCameraListXml_DTI, 0x1C)) != 0) {
        temp_r0_2 = init_0097e064();
        LD(s32, temp_r0_2, 0x60) = 0;
        LDP(s32, temp_r0_2, 0) = &rCameraListXml_vftable;
        LD(s32, temp_r0_2, 0x4C) = 0x12;
        LD(s32, forEach(temp_r0_2 + 0x4C + 0x18, &func_0032b930, 0x1C, 0x100) - 0x64, 0x4C) = 0xF;
    }
}
