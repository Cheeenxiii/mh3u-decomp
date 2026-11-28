/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0031a060(u32 *param_1);

void func_00289f78(void) {
    u32 temp_r0;

    func_0031a060(&temp_r0);
    *(u32 *)(temp_r0 - 4 + 0xC) = 0;
    *(u8 *)(temp_r0 - 4 + 0x10) = 1;
}
