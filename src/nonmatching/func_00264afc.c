/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a345ec(s32 arg0);
s32 isFlagSet_00642a80(u8 *arg0);
extern s32 data_00c42554;

s32 func_00264afc(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xA0);
    if (LD(f32, temp_r0, 0x44) < 0.0f) {
        temp_r1 = LD(s32, temp_r0, 0x10);
        if (temp_r1 & 4) {
            if (func_00a345ec(data_00c42554) == 0) {

                return 0;
            }

            return 1;
        }
        if ((temp_r1 & 2) && (isFlagSet_00642a80((u8 *) data_00c42554) != 0)) {
            return 1;
        }

        return 0;
    }
    return 0;
}
