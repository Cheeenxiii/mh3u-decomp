/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtFileStream_vf8(u8 *arg0) {
    void **var_r0;

    var_r0 = (*(void ***)((u8 *)(arg0) + 4));
    if ((var_r0 != NULL) && (((*(s32 (**)())((u8 *)(*var_r0) + 0x40))() != 0) || (var_r0 = (*(void **(**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x44))(), (var_r0 != NULL)))) {
        var_r0 = (void **)1;
    }
    return var_r0;
}
