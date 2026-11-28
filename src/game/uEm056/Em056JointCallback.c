#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 uEm056_Em056JointCallback_DTI;

void uEm056_Em056JointCallback_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uEm056_Em056JointCallback_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
