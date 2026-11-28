/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00194c68();
s32 func_00578d98(s32, s32);

void func_001983c8(u8 *arg0, u32 arg1, s32 arg2) {
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0xF8)) > arg1) {
        func_00578d98(func_00194c68(), arg2);
    }
}
