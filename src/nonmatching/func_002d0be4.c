/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d04a0(u8 *, s32, s32, s32, s32);

void func_002d0be4(u8 *arg0, s32 arg1) {
    func_002d04a0(arg0, (*(u8 *)((u8 *)(*(void **)(arg0 + 0xD5C)) + 0x3D) == 3) ? 0x12 : 8, 2, 2, 1);
}
