/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00405c24(u8 *arg0, s32 arg1);
s32 func_0089ff0c(u8 *arg0, s32 arg1);
s32 cParticleGeneratorPolygonStrip_vf15(u8 *self) {
    s32 var_r0;
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = LD(u32, LDP(void, self, 0x30), 0x170);
    var_r1 = (((((temp_r0 >> 0x18) * 0x10) + 0x10 + ((u8) temp_r0 * 0x14)) * 2) + 0xF) & ~0xF;
    if (temp_r0 & 0xF000) {
        var_r1 += ((0x780 & (temp_r0 >> 5)) + 0x200 + 0xF) & ~0xF;
    }
    var_r0 = func_0089ff0c(LDP(u8, self, 4), var_r1);
    if (var_r0 != 0) {
        var_r0 = func_00405c24(self, 0);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
