/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void MtFileStream_vf11(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0x1C))();
        (*(void ***)((u8 *)(arg0) + 4)) = NULL;
    }
}
