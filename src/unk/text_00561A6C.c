#include "types.h"
#include "ptr.h"

void func_00561a6c(void *arg0)
{
    u32 v = LD(u32, arg0, 0x4c);

    if ((v & 0x40) == 0) {
        if (v & 0x10) {
            v &= ~0x10;
        } else {
            v &= ~8;
        }
        LD(u32, arg0, 0x4c) = v;
    }
}
