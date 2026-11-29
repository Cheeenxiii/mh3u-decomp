/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a12438(u8 *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 4;
    *arg2 = 0xFF - ((u32) (LD(s32, arg0, 0x30) << 8) >> 0x18);
}
