/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 svcCreateAddressArbiter(s32 *);
extern s32 data_00c9f344;

s32 createAddressArbiter(void) {
    s32 sp0;
    s32 var_r0;

    var_r0 = data_00c9f344;
    if (var_r0 == 0) {
        s32 tmp;
        sp0 = 0;
        tmp = svcCreateAddressArbiter(&sp0) >> 0x1F;
        var_r0 = tmp + 1;
        if (var_r0 != 0) {
            var_r0 = sp0;
            data_00c9f344 = var_r0;
        }
    }
    return var_r0;
}
