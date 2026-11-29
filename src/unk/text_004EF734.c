#include "types.h"
#include "ptr.h"

void func_004ef734(void)
{
}

typedef s32 VFn2(u8 *);
void func_004ef738(u8 *arg0) {
    VCALL(arg0, 0x2, VFn2)(arg0);
    if (LD(u8, arg0, 0x34) == 0) {
        do {
            VCALL(arg0, 0x4, VFn2)(arg0);
        } while (LD(u8, arg0, 0x34) == 0);
    }
    VCALL(arg0, 0x3, VFn2)(arg0);
}
