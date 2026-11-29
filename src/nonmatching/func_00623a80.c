/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern P(u8) data_00ca8790;
extern u8 sMovie_DTI;

typedef s32 VFnB(u8 *, s32);
void func_00623a80(s32 arg0) {
    u8 *var_r0;

    if (arg0 == 0) {
        return;
    }
    var_r0 = data_00ca8790;
    if (var_r0 == NULL) {
        var_r0 = MtDTI_allocator(&sMovie_DTI);
    }
    VCALL(var_r0, 0xB, VFnB)(var_r0, arg0);
}
