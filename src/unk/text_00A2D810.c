#include "types.h"

s32 func_001056f0(s32, s32);

s32 findItem_00a2d810(void *self, u8 *arg1, s32 arg2) {
    u32 i;
    for (i = 0; i < *(u32 *)(arg1 + 4); i++) {
        if (func_001056f0(*(s32 *)(*(u32 *)(arg1 + 8) + i * 0x38), arg2) == 0) {
            return *(u32 *)(arg1 + 8) + i * 0x38;
        }
    }
    return 0;
}
