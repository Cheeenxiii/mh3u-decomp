/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00a44024(s32 arg0);

void release_00617188(s32 arg0) {
    void **temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = (u8 *)arg0;
    temp_r5 = temp_r4 + 0x4000;
    temp_r5 = temp_r5 + 0x6F0;
    temp_r0 = *(void ***)temp_r5;
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        *(void ***)temp_r5 = NULL;
    }
    temp_r4 = temp_r4 + 0x4400;
    if (*(s32 *)(temp_r4 + 0x2EC) != 0) {
        func_00a44024(arg0);
        *(s32 *)(temp_r4 + 0x2EC) = 0;
    }
}
