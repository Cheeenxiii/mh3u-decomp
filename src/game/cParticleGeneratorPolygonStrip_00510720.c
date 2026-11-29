#include "types.h"

s32 cParticleGeneratorSizeBillboard_initSize(s32 arg0, s32 arg1, s32 arg2);
s32 cParticleGenerator_vf6(u8 *self, s32 arg1, s32 arg2);
void cParticleGeneratorPolygonStrip_vf6(u8 *arg0, s32 arg1, s32 arg2) {
    if (cParticleGenerator_vf6(arg0, arg1, arg2) != 0) {
        cParticleGeneratorSizeBillboard_initSize((s32) arg0, 0x120, (((u8) (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x170)) << 5) + 0xF) & ~0xF);
    }
}
