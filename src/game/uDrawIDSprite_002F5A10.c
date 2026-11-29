#include "types.h"
#include "ptr.h"

void func_002f5a10(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x64) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x44) = arg2;
    }
}
