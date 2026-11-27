#include "types.h"

s32 func_002eadd4(u8 *);
s32 uEffect_vf10();

void uCameraEffect_vf10(u8 *arg0) {
    uEffect_vf10();
    if (((*(u8 *)((u8 *)(arg0) + 0x210)) != 0) && !((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x80000)) {
        func_002eadd4(arg0);
    }
}
