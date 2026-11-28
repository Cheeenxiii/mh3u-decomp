/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_00194c68();
s32 *setColorFromFloat(s32 *);

s32 func_00198850(u8 *arg0, u32 arg1, s32 *arg2) {
    s32 sp0;
    s32 sp20;
    s32 sp10[4];
    u32 temp_r2;
    void **temp_r0;

    temp_r2 = *(u32 *)(arg0 + 0xF0);
    if (temp_r2 == 0 || *(u32 *)(arg0 + 0xF8) > arg1) {
        temp_r0 = func_00194c68();
        if (temp_r0 != NULL) {
            (*(s32 (**)(s32 *))((u8 *)(*temp_r0) + 0x24))(&sp0);
            sp10[0] = sp0;
            sp10[1] = sp0;
            sp10[2] = sp0;
            sp10[3] = sp0;
            *arg2 = *setColorFromFloat(&sp20);
            return 1;
        }
    }
    return 0;
}
