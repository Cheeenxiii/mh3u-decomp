/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_0089c80c(void);
extern s32 data_00b4d754;

s32 reset(void) {
    u8 *temp_r0;

    temp_r0 = func_0089c80c();
    LD(s32, temp_r0, 0x40) = 0;
    LDP(s32, temp_r0, 0) = &data_00b4d754;
    LD(s32, temp_r0, 0x34) = 1;
    LD(s32, temp_r0, 4) = (s32) (LD(s32, temp_r0, 4) & ~0x400 & ~0x800);
    return (s32) temp_r0;
}
