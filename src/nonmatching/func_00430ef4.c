/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00535c34(u8 *, s32, s32, s32);

void func_00430ef4(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x1EC)) != 1) {
        func_00535c34(arg0, (*(s32 *)((u8 *)(arg0) + 0x1E8)), 1, 0);
        (*(s32 *)((u8 *)(arg0) + 0x1EC)) = 1;
    }
}
