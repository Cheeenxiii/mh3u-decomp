#include "types.h"

void func_00836420(u8 *arg0, s32 arg1, s32 arg2);
void **MtDTI_allocator(s32 *);
extern s32 uEm025_Em025JointCallback_DTI;

void func_0076bacc(u8 *self, s32 arg1) {
    func_00836420(self, arg1, 3);
}

void uEm025_Em025JointCallback_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uEm025_Em025JointCallback_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
