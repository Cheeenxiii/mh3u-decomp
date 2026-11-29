#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nAI_TaskPerformanceInfo_DTI;

typedef s32 VFnB(void **, s32);
void func_0051ac98(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nAI_TaskPerformanceInfo_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
