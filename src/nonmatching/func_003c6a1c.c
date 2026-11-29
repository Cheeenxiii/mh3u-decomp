/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 clearEntry(s32 arg0);
extern s32 data_00beb6b0;

s32 func_003c6a1c(u8 *arg0) {
    s32 temp_r0;

    if (arg0 == NULL) {
        return (s32) arg0;
    }
    temp_r0 = clearEntry(data_00beb6b0);
    if (temp_r0 != 0) {
        LDP(void, temp_r0, 4) = (u8 *) (arg0 + 0xD60);
        LD(s32, temp_r0 + 4, 4) = 0xA;
        LD(s8, temp_r0, 1) = 2;
        LD(s32, arg0, 0xE00) = temp_r0;
    }
    return temp_r0;
}
