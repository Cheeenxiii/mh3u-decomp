#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 cBVHCollision_cNodeOuadWork_DTI;

typedef s32 VFnB(void **, s32);
void cBVHCollision_cNodeOuadWork_vf1(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&cBVHCollision_cNodeOuadWork_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
