#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 cGridCollision_release(s32 **);
extern s32 cGridCollision_vftable;
extern s32 cGridCollision_DTI;

typedef s32 VFnB(void **, s32 **);
void cGridCollision_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &cGridCollision_vftable;
    cGridCollision_release(arg0);
    temp_r0 = MtDTI_allocator(&cGridCollision_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
