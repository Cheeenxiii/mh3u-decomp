#include "types.h"

s32 cParticleGenerator_vf6();
s32 cParticleGeneratorSizeBillboard_initSize(u8 *, s32, s32);
u8 *removeListNode(u8 *, u8 *);
s32 cParticleGenerator_vf24();
s32 cParticleGeneratorLight_calcColor(u8 *, u8 *);

void cParticleGeneratorLight_vf6(u8 *arg0) {
    s32 var_r2;

    if (cParticleGenerator_vf6() != 0) {
        var_r2 = 0;
        if (((u32) ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x44)) << 0x14) >> 0x1C) == 1) {
            var_r2 = 0x70;
        }
        cParticleGeneratorSizeBillboard_initSize(arg0, 0xB0, var_r2);
    }
}

s32 cParticleGeneratorLight_vf24(u8 *arg0) {
    s32 var_r0;
    u8 *var_r4;

    var_r0 = cParticleGenerator_vf24();
    if (var_r0 != 0) {
        var_r4 = (*(void **)((u8 *)(arg0) + 0xA8));
        if (var_r4 != NULL) {
            do {
                if (cParticleGeneratorLight_calcColor(arg0, var_r4) != 0) {
                    var_r4 = (*(void **)((u8 *)(var_r4) + 4));
                } else {
                    var_r4 = removeListNode(arg0, var_r4);
                }
                (*(s16 *)((u8 *)(arg0) + 0xCA)) = (s16) (((u32) (*(u32 *)((u8 *)(arg0) + 0xC8)) >> 0x10) + 1);
            } while (var_r4 != NULL);
        }
        var_r0 = 1;
    }
    return var_r0;
}
