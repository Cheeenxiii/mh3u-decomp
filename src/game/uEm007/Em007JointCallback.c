#include "types.h"
#include "ptr.h"

void func_00836420(u8 *arg0, s32 arg1, s32 arg2);
void **MtDTI_allocator(s32 *);
extern s32 uEm007_Em007JointCallback_DTI;

void func_006cb3e8(u8 *self, s32 arg1) {
    func_00836420(self, arg1, 7);
}

typedef s32 VFnB(void **, s32);
void uEm007_Em007JointCallback_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uEm007_Em007JointCallback_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
