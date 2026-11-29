/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isQuestComplete */
#include "types.h"

extern u32 __aeabi_uidivmod(u32, u32);

s32 func_0015b914(u32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = (s32)__aeabi_uidivmod(arg1, 100);
    temp_r1 = (s32)__aeabi_uidivmod(arg1, 10000);
    if (temp_r0 == 0xC9 || temp_r0 == 0xCA || temp_r0 == 0xCB || temp_r1 == 6) {
        return 1;
    }
    return 0;
}
