#include "types.h"
#include "ptr.h"

typedef s32 VFn35(u8 *);
void func_0037b634(u8 *arg0) {
    LD(s16, arg0, 0x464) = -1;
    VCALL(arg0, 0x35, VFn35)(arg0);
}
