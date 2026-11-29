#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 uEffect006_LensFlareParam_DTI;

typedef s32 VFnB(void **, s32);
void uEffect006_LensFlareParam_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uEffect006_LensFlareParam_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_001a50b8(void)
{
}
