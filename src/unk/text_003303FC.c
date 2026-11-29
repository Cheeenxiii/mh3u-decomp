#include "types.h"

void ** MtDTI_allocator(u8 *arg0);
void func_0057a154(u8 *arg0);
extern s32 data_00b6e1c8;
extern s32 data_00b6e240;
extern u8 sLtGpuParticle_DTI;
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_00330488(void *self) { return 1; }
int func_00330490(void *self) { return 1; }

void release_003303fc(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    void **temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x48));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6e1c8;
    if (temp_r0 != NULL) {
        func_0057a154(temp_r0);
        (*(u8 **)((u8 *)(arg0) + 0x48)) = NULL;
    }
    temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x4C));
    if (temp_r0_2 != NULL) {
        func_0057a154(temp_r0_2);
        (*(u8 **)((u8 *)(arg0) + 0x4C)) = NULL;
    }
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 4));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6e240;
    if (temp_r0_3 != NULL) {
        (*(void **)((u8 *)(temp_r0_3) + 8)) = (u8 *) (*(void **)((u8 *)(arg0) + 8));
    }
    temp_r0_4 = (*(void **)((u8 *)(arg0) + 8));
    if (temp_r0_4 != NULL) {
        (*(void **)((u8 *)(temp_r0_4) + 4)) = (u8 *) (*(void **)((u8 *)(arg0) + 4));
    }
    temp_r0_5 = MtDTI_allocator(&sLtGpuParticle_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_5) + 0x2C))(temp_r0_5, arg0);
}

