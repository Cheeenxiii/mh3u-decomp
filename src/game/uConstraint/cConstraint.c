#include "types.h"
#include "ptr.h"

typedef s32 VFn14(void *);
s32 uConstraint_cConstraint_vf7(u8 *self) {
    s32 var_r1;
    void **temp_r0;

    temp_r0 = LDP(void *, self, 4);
    var_r1 = 0;
    if (temp_r0 != NULL) {
        var_r1 = VCALL(temp_r0, 0x14, VFn14)(temp_r0);
    }
    return var_r1;
}
