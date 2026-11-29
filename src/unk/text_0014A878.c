#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nCollision_cMotionSequenceSupport_DTI;
typedef s32 VFnB(void **, s32);

void func_0014a878(void) {

}

void nCollision_cAllocaterIntermediate_vf1(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nCollision_cMotionSequenceSupport_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
