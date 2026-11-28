/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEach(u8 *, s32 *, s32, s32);
u8 *init_0097e064();
extern s32 func_0032b930;
extern s32 rCameraListXml_DTI;
extern s32 rCameraListXml_vftable;

void rCameraListXml_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 tmp;
    u32 *p;

    temp_r0 = MtDTI_allocator(&rCameraListXml_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1C68, 0x10, (*(s32 *)((u8 *)(&rCameraListXml_DTI) + 0x1C))) != 0) {
        temp_r0_2 = init_0097e064();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &rCameraListXml_vftable;
        *(u32 *)(temp_r0_2 + 0x4C) = 0x12;
        p = (u32 *)(temp_r0_2 + 0x4C);
        *(u32 *)(temp_r0_2 + 0x64) = 0x100;
        tmp = forEach((u8 *)(p + 1), &func_0032b930, 0x1C, 0x100);
        *(s32 *)(tmp - 0x64 + 0x4C) = 0xF;
    }
}
