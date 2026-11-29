/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008440a4(s32 arg0, s32 arg1, s8 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x1800);
    LD(s8, LDP(void, temp_r0, 0x248), 0x955) = 0;
    if (arg1 == 0) {
        LD(s8, LDP(void, temp_r0, 0x248), 0x118) = arg2;
        LD(f32, LDP(void, temp_r0, 0x248), 0x114) = 1800.0f;
    }
}
