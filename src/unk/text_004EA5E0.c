#include "types.h"
#include "ptr.h"

s32 func_004eaae4(u8 *);

void release_004ea5e0(u8 *arg0) {
    if (LD(s32, arg0, 0x18) != 0) {
        func_004eaae4(arg0 + 0x18);
        LD(s32, arg0, 0x18) = 0;
    }
}

void func_004ea608(void)
{
}
