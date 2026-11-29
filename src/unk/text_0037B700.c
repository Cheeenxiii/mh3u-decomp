#include "types.h"
#include "ptr.h"

typedef s32 VFn35(u8 *);
typedef s32 VFn1C(u8 *, s32);
void func_0037b700(u8 *arg0) {
    LD(s16, arg0, 0x464) = 0xFF;
    VCALL(arg0, 0x35, VFn35)(arg0);
    VCALL(arg0, 0x1C, VFn1C)(arg0, 1);
}
