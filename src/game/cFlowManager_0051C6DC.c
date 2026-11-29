#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 cFlowManager_DTI;



typedef s32 VFnB(void **, s32);
void func_0051c6dc(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cFlowManager_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
