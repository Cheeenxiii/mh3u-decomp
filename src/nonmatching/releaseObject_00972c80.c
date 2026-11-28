/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void releaseObject_00972c80(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x64));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        (*(void ***)((u8 *)(arg0) + 0x64)) = NULL;
    }
}
