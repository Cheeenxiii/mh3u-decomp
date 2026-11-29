/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern u8 rAI_TaskPerformanceInfo_LOD_DTI;

typedef s32 VFnB(u8 *, u8 *);
void rAI_TaskPerformanceInfo_LOD_dtor(u8 *self) {
    u8 *temp_r0;

    temp_r0 = MtDTI_allocator(&rAI_TaskPerformanceInfo_LOD_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, self);
}
