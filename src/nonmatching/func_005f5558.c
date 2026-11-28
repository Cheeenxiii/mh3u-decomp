/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005f5558(s32 arg0) {
    void **temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x4400;
    temp_r4 += 0x2E8;
    temp_r0 = *(void ***)temp_r4;
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        *(void ***)temp_r4 = NULL;
    }
}
