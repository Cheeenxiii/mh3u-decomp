/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void setValue_0098a9fc(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r3;

    temp_r3 = (u8 *) (arg0 + (arg1 * 4) + 0x8000);
    if (LD(s32, temp_r3, 0x940) != arg2) {
        LD(s32, temp_r3, 0x940) = arg2;
        LD(s8, arg0 + arg1 + 0x8900, 0x3D) = 1;
    }
}
