/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00140bcc(void **, void **, s32, s32);

void **func_00147dc0(void **arg0, s32 arg1, s32 arg2) {
    void **temp_r0;
    void **(*temp_r1)(void **);

    if (arg0 == NULL) {
        return arg0;
    }
    temp_r1 = *(void **(*)(void **))((u8 *)(*(void **(**)(void **))((u8 *)(*arg0) + 0x14))(arg0) + 8);
    temp_r0 = temp_r1(arg0);
    if (temp_r0 != NULL) {
        func_00140bcc(arg0, temp_r0, arg1, arg2);
    }
    return temp_r0;
}
