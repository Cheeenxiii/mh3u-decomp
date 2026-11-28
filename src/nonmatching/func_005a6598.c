/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearItems_005a54f8(u8 *);

s32 func_005a6598(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x1C))) + 0x20))();
    if (var_r0 != 0) {
        clearItems_005a54f8(arg0);
        var_r0 = 1;
    }
    return var_r0;
}
