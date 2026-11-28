/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00af1590(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r4;

    temp_r4 = arg0 + 4;
    temp_r0 = *(void ***)temp_r4;
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
    }
    return (s32)(temp_r4 - 4);
}
