/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void ** MtDTI_allocator(u8 *arg0);
s32 func_0010ffb0(s32 arg0, s32 arg1);
extern s32 data_00b71450;
extern s32 func_0051ab3c;
extern u8 nAI_TaskPerformanceInfo_LOD_DTI;

typedef s32 VFnB(void **, s32);
u8 *nAI_TaskPerformanceInfo_dtor_0051ac38(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    void **temp_r0_2;

    LDP(s32, arg0, 0) = &data_00b71450;
    temp_r0 = LD(s32, arg0, 0x18);
    if (temp_r0 != 0) {
        temp_r5 = func_0010ffb0(temp_r0, (s32) &func_0051ab3c);
        temp_r0_2 = MtDTI_allocator(&nAI_TaskPerformanceInfo_LOD_DTI);
        VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r5);
    }
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0, 0x18) = 0;
    return arg0;
}
