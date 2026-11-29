#include "types.h"
#include "ptr.h"

s32 func_00101788();
s32 setThreadPriority();

typedef s32 VFn2(void **);
void func_001013c8(s32 arg0, void **arg1) {
    func_00101788();
    setThreadPriority();
    LD(s32, arg0 + 0x2400, 0x18) = VCALL(arg1, 0x2, VFn2)(arg1);
}
