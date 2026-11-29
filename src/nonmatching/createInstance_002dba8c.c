/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00190530(s32 arg0, s32 arg1);
extern s32 data_00b53458;
extern P(u8) data_00ca891c;

s32 createInstance_002dba8c(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = (u8 *) func_00190530(arg0, 1);
    LDP(s32, temp_r0, 0) = &data_00b53458;
    temp_r1 = temp_r0 + 0x5000;
    LD(s32, temp_r1, 0xA0) = 0xFFFF;
    LD(s8, temp_r1 + 0xA0, 4) = 0;
    LD(s8, temp_r0, 0x10) = 1;
    data_00ca891c = temp_r0;
    return (s32) temp_r0;
}
