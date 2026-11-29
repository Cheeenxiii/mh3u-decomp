#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 uConstraint_cConstraint_DTI;

void uConstraint_cConstraint_vf6(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 4));
    if (var_r4 != NULL) {
        do {
            (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(var_r4) + 0))) + 0x5C))(var_r4, arg1, arg2);
            var_r4 = (*(void **)((u8 *)(var_r4) + 0x3C));
        } while (var_r4 != NULL);
    }
}

void uConstraint_cConstraint_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uConstraint_cConstraint_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
