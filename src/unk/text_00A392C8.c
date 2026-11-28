#include "types.h"

extern u8 *data_00ca8920;

s32 func_00a392c8(u8 *arg0) {
    if ((u32) (*(u32 *)((u8 *)(data_00ca8920) + 0x13C)) > (u32) ((u32) (*(u32 *)((u8 *)(arg0) + 0x1B8)) >> 0x18)) {
        return 1;
    }
    return 0;
}
