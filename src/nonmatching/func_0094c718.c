/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0028752c(s32, s32, s32);

s32 func_0094c718(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r2;

    temp_r1 = *(u8 **)(arg0 + 4);
    if (*(s32 *)(temp_r1 + 0xE6C) != 2) {
        return 0;
    }
    *(s32 *)(temp_r1 + 0xE6C) = 6;
    temp_r2 = *(u8 **)(arg0 + 4);
    func_0028752c(*(s32 *)(temp_r2 + 0xE5C), (s32)(arg0 + 0x28), (s32)(temp_r2 + 0x800 + 0x334));
    return 1;
}
