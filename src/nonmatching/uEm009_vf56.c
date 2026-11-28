/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0083e044();

s32 uEm009_vf56(s32 arg0) {
    u8 *temp_r4;
    void **temp_r1;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r1 = (void **)temp_r4;
    if ((*(s32 *)((u8 *)(*temp_r1) + 0x924)) != -1) {
        func_0083e044();
        (*(s32 *)((u8 *)(*temp_r1) + 0x924)) = -1;
    }
    return 0;
}
