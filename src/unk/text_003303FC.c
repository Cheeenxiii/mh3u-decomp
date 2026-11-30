#include "types.h"
#include "ptr.h"

void ** MtDTI_allocator(u8 *arg0);
void nDraw_Resource_release(u8 *arg0);
extern s32 data_00b6e1c8;
extern s32 data_00b6e240;
extern u8 sLtGpuParticle_DTI;
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_00330488(void *self) { return 1; }
int func_00330490(void *self) { return 1; }

typedef s32 VFnB(void **, u8 *);
void release_003303fc(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    void **temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    temp_r0 = LDP(u8, arg0, 0x48);
    LDP(s32, arg0, 0) = &data_00b6e1c8;
    if (temp_r0 != NULL) {
        nDraw_Resource_release(temp_r0);
        LDP(u8, arg0, 0x48) = NULL;
    }
    temp_r0_2 = LDP(u8, arg0, 0x4C);
    if (temp_r0_2 != NULL) {
        nDraw_Resource_release(temp_r0_2);
        LDP(u8, arg0, 0x4C) = NULL;
    }
    temp_r0_3 = LDP(void, arg0, 4);
    LDP(s32, arg0, 0) = &data_00b6e240;
    if (temp_r0_3 != NULL) {
        LDP(void, temp_r0_3, 8) = (u8 *) (LDP(void, arg0, 8));
    }
    temp_r0_4 = LDP(void, arg0, 8);
    if (temp_r0_4 != NULL) {
        LDP(void, temp_r0_4, 4) = (u8 *) (LDP(void, arg0, 4));
    }
    temp_r0_5 = MtDTI_allocator(&sLtGpuParticle_DTI);
    VCALL(temp_r0_5, 0xB, VFnB)(temp_r0_5, arg0);
}

