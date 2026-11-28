/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **func_00105828(s32 *);
s32 func_00107720(u8 *, s32 *, s32, s32);
u8 *func_0097e064();
extern s32 func_0032b930;
extern s32 rCameraListXml_DTI;
extern s32 rCameraListXml_vftable;

void rCameraListXml_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 tmp;
    u32 *p;

    temp_r0 = func_00105828(&rCameraListXml_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1C68, 0x10, (*(s32 *)((u8 *)(&rCameraListXml_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_0097e064();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &rCameraListXml_vftable;
        *(u32 *)(temp_r0_2 + 0x4C) = 0x12;
        p = (u32 *)(temp_r0_2 + 0x4C);
        *(u32 *)(temp_r0_2 + 0x64) = 0x100;
        tmp = func_00107720((u8 *)(p + 1), &func_0032b930, 0x1C, 0x100);
        *(s32 *)(tmp - 0x64 + 0x4C) = 0xF;
    }
}
