/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_004ff580(u8 *arg0) {
    u8 *temp_r0;

    LD(s32, arg0, 0) = 0;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    temp_r0 = arg0 + 0x10;
    LD(s32, arg0, 0x10) = 0;
    LD(s32, temp_r0, 4) = 0;
    LD(s8, temp_r0, 1) = 0;
}
