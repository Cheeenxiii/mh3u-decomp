#include "types.h"

extern u8 *data_00ca8bd4;

s32 func_00a44a98(void) {
    return (*(s32 *)((u8 *)((*(void **)((u8 *)(data_00ca8bd4) + 8))) + 0xC));
}

s32 func_00a44ab0(void) {
    return (*(s32 *)((u8 *)((*(void **)((u8 *)(data_00ca8bd4) + 8))) + 0x1C));
}
