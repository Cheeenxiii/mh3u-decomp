/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uGameCamera_resetCameraState_0026d608(s32);
void func_0097e030(s32);
extern s32 data_00cbf3a8;

void clearItems_00256810(u8 *arg0) {
    u32 var_r4;
    s32 *p;

    uGameCamera_resetCameraState_0026d608(*(s32 *)(arg0 + 0x14));
    p = &data_00cbf3a8;
    var_r4 = 0;
    do {
        if (p[var_r4] != 0) {
            func_0097e030(p[var_r4]);
        }
        p[var_r4] = 0;
        var_r4 += 1;
    } while (var_r4 < 0x51U);
}
