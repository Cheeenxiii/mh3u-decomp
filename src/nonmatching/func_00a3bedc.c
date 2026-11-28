/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b6887c;

void func_00a3bedc(u8 *arg0) {
    s32 **temp_r0_2;
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    temp_r0_2 = (*(s32 **(**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, 4, 0x10);
    if (temp_r0_2 != NULL) {
        *temp_r0_2 = &data_00b6887c;
    }
}
