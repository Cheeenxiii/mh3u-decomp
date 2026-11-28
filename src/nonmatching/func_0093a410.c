/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 strcpy_00102d60(u8 *, s32);
s32 strlen_00105564(s32);
extern void **data_00ca8780;

void func_0093a410(s32 **arg0, s32 arg1) {
    s32 *temp_r0_2;
    s32 temp_r0;

    if (arg1 == 0) {
        *arg0 = NULL;
        return;
    }
    temp_r0 = strlen_00105564(arg1);
    if (temp_r0 == 0) {
        *arg0 = NULL;
        return;
    }
    temp_r0_2 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00ca8780) + 0x20))(data_00ca8780, temp_r0 + 0xC, 0x10);
    *arg0 = temp_r0_2;
    *temp_r0_2 = 1;
    *(s32 *)((u8 *)(*arg0) + 4) = temp_r0;
    strcpy_00102d60((u8 *)(*arg0) + 8, arg1);
}
