/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004eff00();
s32 LockedMap_eraseKey_00af0e7c(s32, s32);

void func_004eea90(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_004eff00();
    LockedMap_eraseKey_00af0e7c(temp_r0 + 0x78, arg0);
    LockedMap_eraseKey_00af0e7c(temp_r0 + 0xD4, arg0);
}
