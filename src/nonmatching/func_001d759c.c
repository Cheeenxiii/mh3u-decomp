/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001d9554(f32);

void func_001d759c(u8 *arg0, f32 arg4, f32 arg5) {
    func_001d9554(arg4);
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD8))) + 0x20)) = arg5;
}
