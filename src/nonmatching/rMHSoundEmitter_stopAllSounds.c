/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
void func_0097e030(s32 arg0);
extern u8 rMHSoundEmitter_DTI;

typedef s32 VFnB(u8 *, u8 *);
void rMHSoundEmitter_stopAllSounds(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_3;
    s32 var_hi;
    u32 var_r4;
    u8 *temp_r0_4;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r6;

    temp_r0 = LDP(void, arg0, 0x60);
    if (temp_r0 != NULL) {
        var_r4 = 0;
        if ((u32) (LD(u32, temp_r0, 8)) > 0U) {
            do {
                temp_r0_2 = LDP(void, arg0, 0x60);
                var_hi = (u32) temp_r0_2 > 0U;
                if (temp_r0_2 != NULL) {
                    var_hi = (u32) (LD(u32, temp_r0_2, 8)) > var_r4;
                }
                if (var_hi) {
                    temp_r6 = LD(s32, temp_r0_2 + 0x10 + (var_r4 * 8), 4) + temp_r0_2;
                    if ((temp_r6 != NULL) && (temp_r0_3 = LD(s32, temp_r6, 0x10), (temp_r0_3 != 0))) {
                        temp_r1 = LD(u8, temp_r6, 6);
                        switch (temp_r1) {
                        case 1:
                        case 2:
                            /* fallthrough */
                        case 3:
                        case 4:
                            func_0097e030(temp_r0_3);
                            break;
                        }
                        LD(s32, temp_r6, 0x10) = 0;
                    }
                }
                var_r4 += 1;
            } while ((u32) (LD(u32, LDP(void, arg0, 0x60), 8)) > var_r4);
        }
        temp_r4 = LDP(void, arg0, 0x60);
        temp_r0_4 = MtDTI_allocator(&rMHSoundEmitter_DTI);
        VCALL(temp_r0_4, 0xB, VFnB)(temp_r0_4, temp_r4);
        LDP(void, arg0, 0x60) = NULL;
    }
}
