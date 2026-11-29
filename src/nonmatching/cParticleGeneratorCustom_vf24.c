/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cParticleGenerator_vf24();
u8 *removeListNode(u8 *, u8 *);

s32 cParticleGeneratorCustom_vf24(u8 *arg0) {
    s32 var_r0;
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r2;
    u8 *var_r5;
    u8 *var_r5_2;

    var_r0 = cParticleGenerator_vf24();
    if (var_r0 != 0) {
        var_r5 = (*(void **)((u8 *)(arg0) + 0xA8));
        if (var_r5 != NULL) {
            do {
                temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
                if ((*(s32 (**)(void **, u8 *, u8 *))((u8 *)(*temp_r0) + 0xB0))(temp_r0, arg0, var_r5) != 0) {
                    var_r5 = (*(void **)((u8 *)(var_r5) + 4));
                } else {
                    var_r5 = removeListNode(arg0, var_r5);
                }
                (*(s16 *)((u8 *)(arg0) + 0xCA)) = (s16) (((u32) (*(u32 *)((u8 *)(arg0) + 0xC8)) >> 0x10) + 1);
            } while (var_r5 != NULL);
        }
        if (((*(s32 *)((u8 *)(arg0) + 0x3C)) & 0x0F000000) && (var_r5_2 = (*(void **)((u8 *)(arg0) + 0xA8)), (var_r5_2 != NULL))) {
            do {
                temp_r0_2 = (*(void ***)((u8 *)(arg0) + 4));
                temp_r2 = (4 & ((u32) (*(u32 *)((u8 *)(var_r5_2) + 0xC)) >> 0x16)) + var_r5_2;
                (*(s32 (**)(void **, u8 *, u8 *, s32, u8 *))((u8 *)(*temp_r0_2) + 0x8C))(temp_r0_2, arg0, temp_r2 + 0x78, 1, temp_r2 + 0x50);
                var_r5_2 = (*(void **)((u8 *)(var_r5_2) + 4));
            } while (var_r5_2 != NULL);
        }
        var_r0 = 1;
    }
    return var_r0;
}
