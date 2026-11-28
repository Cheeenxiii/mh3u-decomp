/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001b05ec(u8 *, void **, s32, u8);

void func_001af718(u8 *arg0, void **arg1, s32 arg2) {
    func_001b05ec(arg0, arg1, arg2, (*(u8 (**)(void **))((u8 *)(*arg1) + 0x84))(arg1));
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x108))) + 0x50)) = 0;
}
