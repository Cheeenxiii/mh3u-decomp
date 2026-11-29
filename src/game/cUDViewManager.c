#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 cUDViewManager_DTI;

typedef s32 VFnB(void **, s32);
void cUDViewManager_vf1(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cUDViewManager_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_0051d5c8(void)
{
}
