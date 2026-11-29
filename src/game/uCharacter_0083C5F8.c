#include "types.h"
#include "ptr.h"

s32 func_00839598(s32 arg0);
s32 func_00858714(s32 arg0);
s32 func_00843d3c(s32 arg0);
void func_0084c1ac(s32 arg0);
void func_0083f5a8(s32 arg0);

/* updateCharacter */
typedef void VFn44(void **);
void func_0083c5f8(void **arg0) {
    if ((LD(u8, LDP(void, arg0, 0x1800 + 0x248), 0xF3) != 1) &&
        (func_00839598((s32)arg0) != 0) &&
        (func_00858714((s32)arg0) == 0) &&
        (func_00843d3c((s32)arg0) != 0)) {
        VCALL(arg0, 0x44, VFn44)(arg0);
        func_0084c1ac((s32)arg0);
        func_0083f5a8((s32)arg0);
    }
}
