/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setPositionIfChanged(s32, s32);

void func_0019f164(void **arg0, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = arg3;
    temp_r0 = (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0xF4))(arg0, temp_r4);
    if (temp_r0 != 0) {
        setPositionIfChanged(temp_r0, temp_r4);
    }
}
