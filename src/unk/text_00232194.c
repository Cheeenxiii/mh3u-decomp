#include "types.h"
#include "ptr.h"

typedef s32 VFn7(void *);
void func_00232194(u8 *arg0) {
    LD(s8, arg0, 0x5C) = 1;
    VCALL(LDP(void *, arg0, 0x28), 0x7, VFn7)(LDP(void *, arg0, 0x28));
    LD(s32, arg0, 0x44) = 8;
}
