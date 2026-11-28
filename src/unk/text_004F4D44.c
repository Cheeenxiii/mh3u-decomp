#include "types.h"

s32 calcState(void **);

s32 func_004f4d44(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x44))(arg0);
    if (calcState(arg0) != 4) {
        return 0;
    }
    return 1;
}
