#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_0032c0e0(void *self) { return 1; }
void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 rCameraListXml_vf15(u8 *);
s32 cResource_dtor_0097e108(u8 *);
extern s32 rCameraList_vftable;
extern s32 rCameraListXml_vftable;
extern s32 rCameraList_DTI;
extern s32 rCameraListXml_DTI;
extern s32 rCameraListXml_CameraInfo_vf0;


typedef s32 VFnB(void **, s32);
void rCameraListXml_vf1(u8 *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0;
    void **temp_r0_2;

    LDP(s32, arg0, 0) = &rCameraListXml_vftable;
    rCameraListXml_vf15(arg0);
    forEachReverse(arg0 + 0x64, &rCameraListXml_CameraInfo_vf0, 0x1C, 0x100);
    LDP(s32, arg0, 0) = &rCameraList_vftable;
    temp_r5 = LD(s32, arg0, 0x60);
    temp_r0 = MtDTI_allocator(&rCameraList_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r5);
    LD(s32, arg0, 0x60) = 0;
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0_2 = MtDTI_allocator(&rCameraListXml_DTI);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r4);
}
