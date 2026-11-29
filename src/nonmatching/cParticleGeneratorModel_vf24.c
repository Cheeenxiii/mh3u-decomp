/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cParticleGenerator_vf24();
s32 func_0047a018(u8 *, u8 *);
u8 *removeListNode(u8 *, u8 *);
s32 updateSkinnedVertices(u8 *);

s32 cParticleGeneratorModel_vf24(u8 *arg0) {
    s32 var_r0;
    void **temp_r0;
    u8 *temp_r1;
    u8 *var_r4;
    u8 *var_r4_2;

    var_r0 = cParticleGenerator_vf24();
    if (var_r0 != 0) {
        var_r4 = (*(void **)((u8 *)(arg0) + 0xA8));
        if (var_r4 != NULL) {
            do {
                if (func_0047a018(arg0, var_r4) != 0) {
                    var_r4 = (*(void **)((u8 *)(var_r4) + 4));
                } else {
                    var_r4 = removeListNode(arg0, var_r4);
                }
                (*(s16 *)((u8 *)(arg0) + 0xCA)) = (s16) (((u32) (*(u32 *)((u8 *)(arg0) + 0xC8)) >> 0x10) + 1);
            } while (var_r4 != NULL);
        }
        if (((*(s32 *)((u8 *)(arg0) + 0x3C)) & 0x0F000000) && (var_r4_2 = (*(void **)((u8 *)(arg0) + 0xA8)), (var_r4_2 != NULL))) {
            do {
                temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
                temp_r1 = (4 & ((u32) (*(u32 *)((u8 *)(var_r4_2) + 0xC)) >> 0x16)) + var_r4_2;
                (*(s32 (**)(void **, u8 *, u8 *, s32, u8 *))((u8 *)(*temp_r0) + 0x8C))(temp_r0, arg0, temp_r1 + 0xF0, 1, temp_r1 + 0x50);
                (*(s32 *)((u8 *)(var_r4_2) + 0x10)) = (s32) ((*(s32 *)((u8 *)(var_r4_2) + 0x10)) | 2);
                var_r4_2 = (*(void **)((u8 *)(var_r4_2) + 4));
            } while (var_r4_2 != NULL);
        }
        if (((*(s32 *)((u8 *)(arg0) + 0xC4)) != 0) && ((*(void **)((u8 *)(arg0) + 0xA8)) != NULL)) {
            updateSkinnedVertices(arg0);
        }
        var_r0 = 1;
    }
    return var_r0;
}
