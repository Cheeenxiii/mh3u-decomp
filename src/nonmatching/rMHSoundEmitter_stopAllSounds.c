/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030();
extern s32 rMHSoundEmitter_DTI;

void rMHSoundEmitter_stopAllSounds(u8 *arg0) {
    s32 var_hi;
    u32 var_r4;
    u8 temp_r1;
    void **temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r6;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x60));
    if (temp_r0 != NULL) {
        var_r4 = 0;
        if ((u32) (*(u32 *)((u8 *)(temp_r0) + 8)) > 0U) {
            do {
                temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x60));
                var_hi = (u32) temp_r0_2 > 0U;
                if (temp_r0_2 != NULL) {
                    var_hi = (u32) (*(u32 *)((u8 *)(temp_r0_2) + 8)) > var_r4;
                }
                if (var_hi) {
                    temp_r6 = (*(s32 *)((u8 *)((temp_r0_2 + 0x10 + (var_r4 * 8))) + 4)) + temp_r0_2;
                    if ((temp_r6 != NULL) && ((*(s32 *)((u8 *)(temp_r6) + 0x10)) != 0)) {
                        temp_r1 = (*(u8 *)((u8 *)(temp_r6) + 6));
                        switch (temp_r1) {
                        case 1:
                        case 2:
                            /* fallthrough */
                        case 3:
                        case 4:
                            func_0097e030();
                            break;
                        }
                        (*(s32 *)((u8 *)(temp_r6) + 0x10)) = 0;
                    }
                }
                var_r4 += 1;
            } while ((u32) (*(u32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x60))) + 8)) > var_r4);
        }
        temp_r4 = (*(void **)((u8 *)(arg0) + 0x60));
        temp_r0_3 = MtDTI_allocator(&rMHSoundEmitter_DTI);
        (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r4);
        (*(void **)((u8 *)(arg0) + 0x60)) = NULL;
    }
}
