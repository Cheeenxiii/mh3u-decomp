/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uCnsHoming_clearTarget(s32);

void uCnsGroup_cGroup_vf8(u8 *arg0, s32 arg1) {
    u32 var_r4;

    var_r4 = 0;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0xC)) > 0U) {
        do {
            uCnsHoming_clearTarget((*(s32 *)((u8 *)(arg0) + 0x14)) + (var_r4 * 0x70));
            var_r4 += 1;
        } while ((u32) (*(u32 *)((u8 *)(arg0) + 0xC)) > var_r4);
    }
    (*(s8 *)((u8 *)(arg0) + 0x18)) = 0;
    if (arg1 != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 4))) + 0x84))();
    }
}
