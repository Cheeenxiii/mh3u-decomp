#include "types.h"
#include "ptr.h"

s32 func_002f6560(void **, s32);
s32 func_003e66dc(u8 *, s32);

typedef s32 VFn42(void **, s32, s32, s32);
void uIDCockpitMain_setupCockpitParts(u8 *arg0) {
    void **temp_r0;

    LD(s32, arg0, 0x210) = (s32) (LD(s32, arg0, 0x210) | 1);
    temp_r0 = LDP(void *, arg0, 0x1F8);
    VCALL(temp_r0, 0x42, VFn42)(temp_r0, 0x22, 1, 0);
    func_003e66dc(arg0 + 0x5D0, func_002f6560(LDP(void *, arg0, 0x1F8), 0x1F));
    func_003e66dc(arg0 + 0x5D0, func_002f6560(LDP(void *, arg0, 0x1F8), 0x20));
    func_003e66dc(arg0 + 0x5D0, func_002f6560(LDP(void *, arg0, 0x1F8), 0x21));
    func_003e66dc(arg0 + 0x5D0, func_002f6560(LDP(void *, arg0, 0x1F8), 0x22));
    func_003e66dc(arg0 + 0x5D0, func_002f6560(LDP(void *, arg0, 0x1F8), 0x23));
}
