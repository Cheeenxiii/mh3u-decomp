/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003fd3a4(u8 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = LD(s32, arg0, 0x94);
    if ((temp_r2 & 0xF) != arg1) {
        LD(s32, arg0, 0x94) = (s32) ((arg1 & 0xF) | (temp_r2 & ~0xF));
    }
}
