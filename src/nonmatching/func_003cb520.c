/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 *func_003cb520(u8 *arg0, u32 arg1) {
    s32 temp_r0;
    s32 temp_r2_2;
    u16 temp_r1;
    u8 *temp_r2;

    temp_r2_2 = LD(s32, arg0, 0x64);
    if ((temp_r2_2 != 0) && (arg1 < 0x800U)) {
        temp_r2 = LDP(u8, arg0, 0x60);
        temp_r1 = *(u16 *)(temp_r2_2 + (arg1 * 2));
        if (temp_r2 != NULL) {
            temp_r0 = LD(s32, arg0, 0x68);
            if (temp_r0 != 0) {
                if (((u32) temp_r1 < (u32) (LD(u16, temp_r2, 8))) && ((u32) temp_r1 < 0x800U)) {
                    return *(s32 *)(temp_r0 + ((temp_r1 * 8) + 4)) + temp_r2;
                }

                return NULL;
            }
        }

        return NULL;
    }
    return NULL;
}
