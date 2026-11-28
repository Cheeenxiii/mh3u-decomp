/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void rAIFSMList_vf16(u8 *arg0) {
    u32 var_r4;
    u8 *temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x60)) > 0U) {
        do {
            temp_r0 = *(u8 **)(*(u32 *)((u8 *)(arg0) + 0x64) + var_r4 * 4);
            if ((temp_r0 != NULL) && (temp_r0_2 = *(void ***)((u8 *)(temp_r0) + 0xC), (temp_r0_2 != NULL))) {
                (*(s32 (**)())((u8 *)(*temp_r0_2) + 0x40))();
            }
            var_r4 += 1;
        } while ((u32) (*(u32 *)((u8 *)(arg0) + 0x60)) > var_r4);
    }
}
