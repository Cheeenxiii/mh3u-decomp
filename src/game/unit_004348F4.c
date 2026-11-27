#include "types.h"

s32 func_00976dec(void **);

void func_004348f4(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x148))(arg0);
    func_00976dec(arg0);
}
