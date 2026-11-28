/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void cAIFSMCluster_vf6(u8 *arg0) {
    u32 var_r4;
    s32 *temp;

    var_r4 = 0;
    if (*(u32 *)(arg0 + 0x10) > 0U) {
        do {
            temp = *(s32 **)(*(s32 *)(arg0 + 0x14) + var_r4 * 4);
            (*(s32 (**)())((u8 *)temp + 0x18))();
            var_r4 += 1;
        } while (*(u32 *)(arg0 + 0x10) > var_r4);
    }
}
