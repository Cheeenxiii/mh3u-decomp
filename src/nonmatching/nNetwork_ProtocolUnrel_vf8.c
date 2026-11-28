/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void nNetwork_ProtocolUnrel_vf8(s32 arg0, s32 arg1) {
    void **temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + (arg1 * 4);
    temp_r0 = *(void ***)(temp_r4 + 0xC);
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        *(void ***)(temp_r4 + 0xC) = NULL;
    }
}
