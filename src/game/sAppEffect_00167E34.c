#include "types.h"

void sAppEffect_releaseEffects(s32 arg0);
void sAppEffect_removeEffectNode(u8 *arg0);
void sEffect_vf7(u8 *self);
void sAppEffect_vf7(u8 *self) {
    s32 temp_r1_2;
    u32 var_r0;
    u8 *temp_r1;
    

    sEffect_vf7(self);
    sAppEffect_releaseEffects((s32) self);
    (*(s8 *)((u8 *)(self) + 0x1C9)) = 0;
    sAppEffect_removeEffectNode(self);
    var_r0 = 0;
    do {
        
        temp_r1 = (*(void **)((u8 *)(((u8 *)(self + (var_r0 * 4)))) + 0x3CC));
        if (temp_r1 != NULL) {
            temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
            if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                (*(void **)((u8 *)(((u8 *)(self + (var_r0 * 4)))) + 0x3CC)) = NULL;
            }
        }
        var_r0 += 1;
    } while (var_r0 < 4U);
}
