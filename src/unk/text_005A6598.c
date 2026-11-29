#include "types.h"
#include "ptr.h"

s32 clearItems_005a54f8(u8 *);

typedef s32 VFn8(void *);
s32 func_005a6598(u8 *arg0) {
    s32 var_r0;

    var_r0 = VCALL(LDP(void *, arg0, 0x1C), 0x8, VFn8)(LDP(void *, arg0, 0x1C));
    if (var_r0 != 0) {
        clearItems_005a54f8(arg0);
        var_r0 = 1;
    }
    return var_r0;
}
