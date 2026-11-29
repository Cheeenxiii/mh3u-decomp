#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 uConstraint_cConstraint_DTI;

typedef s32 VFn17(u8 *, s32, s32);
void uConstraint_cConstraint_vf6(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *var_r4;

    var_r4 = LDP(void, arg0, 4);
    if (var_r4 != NULL) {
        do {
            VCALL(var_r4, 0x17, VFn17)(var_r4, arg1, arg2);
            var_r4 = LDP(void, var_r4, 0x3C);
        } while (var_r4 != NULL);
    }
}

typedef s32 VFnB(void **, s32);
void uConstraint_cConstraint_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uConstraint_cConstraint_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
