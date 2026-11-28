#include "types.h"

s32 func_004eaae4(u8 *);

void release_004ea5e0(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x18)) != 0) {
        func_004eaae4(arg0 + 0x18);
        (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    }
}

void func_004ea608(void)
{
}
