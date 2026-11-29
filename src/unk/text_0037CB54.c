#include "types.h"
#include "ptr.h"

typedef s32 VFn35(u8 *);
void func_0037cb54(u8 *arg0, s32 arg1) {
    VCALL(arg0, 0x35, VFn35)(arg0);
    LD(s32, arg0, 0x228) = arg1;
}
