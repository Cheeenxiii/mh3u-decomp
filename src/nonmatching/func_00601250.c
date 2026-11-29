/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00601250(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x8800);
    LD(s8, temp_r0 + 0x314, 3) = 0;
    LD(s8, temp_r0, 0x314) = 0xA;
}
