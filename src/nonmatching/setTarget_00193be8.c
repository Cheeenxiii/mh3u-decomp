/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097dff4(u32 param_1);
void func_0097e030(s32 arg0);

s32 setTarget_00193be8(u8 *arg0, s32 arg1) {
    if (*(s32 *)(arg0 + 0x4C) != 0) {
        func_0097e030(*(s32 *)(arg0 + 0x4C));
        *(s32 *)(arg0 + 0x4C) = 0;
    }
    *(s32 *)(arg0 + 0x4C) = arg1;
    if (arg1 != 0) {
        func_0097dff4(arg1);
    }
    return arg1;
}
