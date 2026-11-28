#include "types.h"

s32 func_00101788();
s32 setThreadPriority();

void func_001013c8(s32 arg0, void **arg1) {
    func_00101788();
    setThreadPriority();
    (*(s32 *)((u8 *)((arg0 + 0x2400)) + 0x18)) = (*(s32 (**)(void **))((u8 *)(*arg1) + 8))(arg1);
}
