#include "types.h"

s32 func_00403418(u8 *, s32);
s32 func_00409658(u8 *, u8 *);
s32 func_005124a8(u8 *, u8 *);
s32 func_005126c4(u8 *, u8 *);

void cParticleGeneratorPolygonStrip_vf19(u8 *arg0) {
    u8 *var_r4;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0x1B0)) != 0) {
        func_00403418(arg0, 1);
    }
    var_r4 = (*(void **)((u8 *)(arg0) + 0xA8));
    if ((var_r4 != NULL) && ((*(s32 *)((u8 *)(arg0) + 0xC)) & 4)) {
        do {
            if (!((*(s32 *)((u8 *)(var_r4) + 0x10)) & 1)) {
                func_00409658(arg0, var_r4);
                func_005126c4(arg0, var_r4);
                func_005124a8(arg0, var_r4);
            }
            var_r4 = (*(void **)((u8 *)(var_r4) + 4));
        } while (var_r4 != NULL);
    }
}
