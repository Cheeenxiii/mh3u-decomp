#include "types.h"

s32 calcState(void **);

void func_004f4bcc(void)
{
}

s32 func_004f4bd0(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x44))(arg0);
    if (calcState(arg0) != 0x40) {
        return 0;
    }
    return 1;
}

s32 func_004f4c00(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x44))(arg0);
    if (calcState(arg0) != 0x40) {
        return 0;
    }
    return 1;
}

s32 func_004f4c30(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x44))(arg0);
    if (calcState(arg0) != 4) {
        return 0;
    }
    return 1;
}
