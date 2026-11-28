/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 strlen_00105564(s32);
s32 func_00323098(void **, s32, s32);

void func_00325e2c(s32 arg0, u32 arg1, s32 arg2) {
    void **temp_r5;
    s32 temp_r4;

    if (arg1 >= 3U) {
        return;
    }
    temp_r5 = (*(void ***)((u8 *)((arg0 + (arg1 * 4))) + 8));
    if (temp_r5 == NULL) {
        return;
    }
    temp_r4 = arg2;
    if (temp_r4 != 0) {
        func_00323098(temp_r5, temp_r4, strlen_00105564(temp_r4));
        return;
    }
    (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
}
