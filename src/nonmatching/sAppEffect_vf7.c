/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sAppEffect_releaseEffects(u8 *);
s32 sAppEffect_removeEffectNode(u8 *);
s32 sEffect_vf7();

void sAppEffect_vf7(u8 *arg0) {
    s32 temp_r1_2;
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_r2;

    sEffect_vf7();
    sAppEffect_releaseEffects(arg0);
    (*(s8 *)((u8 *)(arg0) + 0x1C9)) = 0;
    sAppEffect_removeEffectNode(arg0);
    var_r0 = 0;
    do {
        temp_r2 = arg0 + (var_r0 * 4);
        temp_r1 = (*(void **)((u8 *)(temp_r2) + 0x3CC));
        if (temp_r1 != NULL) {
            temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
            if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                (*(void **)((u8 *)(temp_r2) + 0x3CC)) = NULL;
            }
        }
        var_r0 += 1;
    } while (var_r0 < 4U);
}
