#include "types.h"

s32 init_005aef80(u8 *self);
s32 func_00253960(u8 *arg0) {
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
    return init_005aef80(arg0 + 0x14) - 0x14;
}
