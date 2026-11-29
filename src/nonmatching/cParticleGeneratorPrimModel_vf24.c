/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cParticleGeneratorPrimModel_updateParticle(u8 *, u8 *);
s32 cParticleGenerator_vf24();
u8 *removeListNode(u8 *, u8 *);
s32 updateSkinning(u8 *);

s32 cParticleGeneratorPrimModel_vf24(u8 *arg0) {
    s32 var_r0;
    u32 temp_r2;
    void **temp_r0;
    u8 *var_r4;
    u8 *var_r4_2;

    var_r0 = cParticleGenerator_vf24();
    if (var_r0 != 0) {
        var_r4 = (*(void **)((u8 *)(arg0) + 0xA8));
        if (var_r4 != NULL) {
            do {
                if (cParticleGeneratorPrimModel_updateParticle(arg0, var_r4) != 0) {
                    var_r4 = (*(void **)((u8 *)(var_r4) + 4));
                } else {
                    var_r4 = removeListNode(arg0, var_r4);
                }
                (*(s16 *)((u8 *)(arg0) + 0xCA)) = (s16) (((u32) (*(u32 *)((u8 *)(arg0) + 0xC8)) >> 0x10) + 1);
            } while (var_r4 != NULL);
        }
        if (((*(s32 *)((u8 *)(arg0) + 0x3C)) & 0x0F000000) && (var_r4_2 = (*(void **)((u8 *)(arg0) + 0xA8)), (var_r4_2 != NULL))) {
            do {
                temp_r2 = (*(u32 *)((u8 *)(var_r4_2) + 0xC));
                temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
                (*(s32 (**)(void **, u8 *, u8 *, s32, u8 *))((u8 *)(*temp_r0) + 0x8C))(temp_r0, arg0, (8 & (temp_r2 >> 0x15)) + var_r4_2 + 0x100, 2, (4 & (temp_r2 >> 0x16)) + var_r4_2 + 0x50);
                var_r4_2 = (*(void **)((u8 *)(var_r4_2) + 4));
            } while (var_r4_2 != NULL);
        }
        if (((*(s32 *)((u8 *)(arg0) + 0xC4)) != 0) && ((*(void **)((u8 *)(arg0) + 0xA8)) != NULL)) {
            updateSkinning(arg0);
        }
        var_r0 = 1;
    }
    return var_r0;
}
