#include "types.h"
#include "ptr.h"

s32 func_00403418(u8 *, s32);
s32 cParticleGeneratorPolygonStrip_updateParticle(u8 *, u8 *);
s32 cParticleGeneratorPolygonStrip_updateVertex_005124a8(u8 *, u8 *);
s32 cParticleGeneratorPolygonStrip_calcVertex(u8 *, u8 *);

typedef s32 VFn10(u8 *);
void cParticleGeneratorPolygonStrip_vf19(u8 *arg0) {
    u8 *var_r4;

    VCALL(arg0, 0x10, VFn10)(arg0);
    if (LD(s32, arg0, 0x1B0) != 0) {
        func_00403418(arg0, 1);
    }
    var_r4 = LDP(void, arg0, 0xA8);
    if ((var_r4 != NULL) && (LD(s32, arg0, 0xC) & 4)) {
        do {
            if (!(LD(s32, var_r4, 0x10) & 1)) {
                cParticleGeneratorPolygonStrip_updateParticle(arg0, var_r4);
                cParticleGeneratorPolygonStrip_calcVertex(arg0, var_r4);
                cParticleGeneratorPolygonStrip_updateVertex_005124a8(arg0, var_r4);
            }
            var_r4 = LDP(void, var_r4, 4);
        } while (var_r4 != NULL);
    }
}
