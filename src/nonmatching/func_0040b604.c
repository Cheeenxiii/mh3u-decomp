/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0040f280(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);

extern u8 * func_0040b660(u8 *arg0, u8 *arg1, u8 *arg2);
u8 * func_0040b604(u8 *arg0, u8 *arg1, u8 *arg2) { s32 vv2;
    vv2 = LD(s32, arg1, 0x7C); func_0040f280((s32) arg0, (s32) arg1, (s32) (arg1 + (u16) (LD(s32, arg0, 0xCC)) + (((((u32) (vv2 << 0x10) >> 0x18) << 5) + 0xF) & ~0xF)), arg2);
    return func_0040b660(arg0, arg1, arg2);
}
