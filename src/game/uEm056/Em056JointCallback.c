#include "types.h"
#include "ptr.h"

void func_00836420(u8 *arg0, s32 arg1, s32 arg2);
void **MtDTI_allocator(s32 *);
extern s32 uEm056_Em056JointCallback_DTI;

void func_007f1660(u8 *self, s32 arg1) {
    func_00836420(self, arg1, 3);
}

typedef s32 VFnB(void **, s32);
void uEm056_Em056JointCallback_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uEm056_Em056JointCallback_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
