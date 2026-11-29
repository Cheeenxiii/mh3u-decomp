#include "types.h"
#include "ptr.h"

s32 func_00836420(s32, s32, s32);
void **MtDTI_allocator(s32 *);
extern s32 uEm018_Em018JointCallback_DTI;

void func_00729dd4(s32 arg0, s32 arg1) {
    func_00836420(arg0, arg1, 1);
}

typedef s32 VFnB(void **, s32);
void uEm018_Em018JointCallback_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uEm018_Em018JointCallback_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
