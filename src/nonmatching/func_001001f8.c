/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001011e4();
s32 allocMemory(s32);
u32 func_00101290();
s32 getResourceLimit();
s32 freeMemory(s32);
s32 func_00101740();

void func_001001f8(void) {
    s32 temp_r0;
    u32 var_r4;

    func_001011e4();
    func_00101740();
    var_r4 = func_00101290();
    temp_r0 = getResourceLimit();
    if (var_r4 > 0x04000000U) {
        var_r4 = 0x04000000;
    }
    allocMemory(((u32) (((var_r4 - temp_r0) - 0x02BC0000) - 0x2E400) >> 0xC) << 0xC);
    freeMemory(0x02BEE000);
}
