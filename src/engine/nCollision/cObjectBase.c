#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nCollision_cObjectBase_DTI;

void func_0014154c(u8 *self, s8 arg1) {
    LD(s8, self, 4) = arg1;
}

typedef s32 VFnB(void **, s32);
void nCollision_cObjectBase_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nCollision_cObjectBase_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
