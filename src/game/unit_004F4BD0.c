#include "types.h"

s32 func_00a2b2d0(void **);

s32 func_004f4bd0(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x44))(arg0);
    if (func_00a2b2d0(arg0) != 0x40) {
        return 0;
    }
    return 1;
}
