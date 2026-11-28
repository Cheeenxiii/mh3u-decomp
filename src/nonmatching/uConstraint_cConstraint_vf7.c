/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uConstraint_cConstraint_vf7(u8 *arg0) {
    s32 var_r1;
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    var_r1 = 0;
    if (temp_r0 != NULL) {
        var_r1 = (*(s32 (**)())((u8 *)(*temp_r0) + 0x50))();
    }
    return var_r1;
}
