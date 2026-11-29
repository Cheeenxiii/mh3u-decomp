#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nCollision_cScrGeometryParam_DTI;

typedef s32 VFnB(void **, s32);
void nCollision_cScrGeometryParam_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nCollision_cScrGeometryParam_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
