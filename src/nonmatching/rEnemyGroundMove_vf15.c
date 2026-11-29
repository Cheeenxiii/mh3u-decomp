/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/rEnemyGroundMove.h"

/* name: freeGroundMoveResources */

void **MtDTI_allocator(s32 *);
void func_00a44024(s32 arg0);
extern s32 rAppResource_DTI;

void rEnemyGroundMove_vf15(u8 *arg0) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    void **temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *var_r4;

    temp_r0 = *(void **)(arg0 + 0x60);
    if (temp_r0 != NULL) {
        temp_r8 = *(s32 *)(temp_r0 + 8);
        var_r5 = 0;
        if (temp_r8 > 0) {
            do {
                temp_r7 = var_r5 * 8 + 4;
                var_r4 = *(u8 **)(*(u8 **)(arg0 + 0x64) + temp_r7);
                if (var_r4 != NULL) {
loop_5:
                    if (*var_r4 != 0xFF) {
                        if (*(s32 *)(var_r4 + 4) != 0) {
                            func_00a44024(*(s32 *)(var_r4 + 4));
                            *(s32 *)(var_r4 + 4) = 0;
                        }
                        var_r4 += 8;
                        if (var_r4 != NULL) {
                            goto loop_5;
                        }
                    }
                    if (*(s32 *)(*(u8 **)(arg0 + 0x64) + temp_r7) != 0) {
                        func_00a44024(*(s32 *)(*(u8 **)(arg0 + 0x64) + temp_r7));
                        *(s32 *)(*(u8 **)(arg0 + 0x64) + temp_r7) = 0;
                    }
                }
                var_r5 += 1;
            } while (var_r5 < temp_r8);
        }
    }
    if (*(s32 *)(arg0 + 0x64) != 0) {
        func_00a44024(*(s32 *)(arg0 + 0x64));
        *(s32 *)(arg0 + 0x64) = 0;
    }
    temp_r4 = *(void **)(arg0 + 0x60);
    if (temp_r4 != NULL) {
        temp_r0_2 = MtDTI_allocator(&rAppResource_DTI);
        (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
        *(void **)(arg0 + 0x60) = NULL;
    }
}
