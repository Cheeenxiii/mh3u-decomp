#include "types.h"

s32 func_002a8618();

void func_003b5534(void **arg0, s32 arg1) {
    func_002a8618();
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x48))(arg0, arg1);
}
