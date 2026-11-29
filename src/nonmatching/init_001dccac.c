/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00264fc4(u8 *self);
extern s32 data_00b4e630;

s32 init_001dccac(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_00264fc4(arg0);
    LDP(s32, temp_r0, 0) = &data_00b4e630;
    LD(s32, temp_r0, 0xCC) = 0;
    LDP(u8, temp_r0, 0xD8) = (u8 *) (temp_r0 + 0xB0);
    LD(s32, temp_r0, 0xB0) = 0;
    LD(s32, temp_r0, 0xB4) = 0;
    LD(s32, temp_r0, 0xB8) = 0;
    LD(s32, temp_r0, 0xBC) = 0;
    LD(s32, temp_r0, 0xC0) = 0;
    LD(s32, temp_r0, 0xC4) = 0;
    LD(s32, temp_r0, 0xC8) = 0;
    LD(s32, temp_r0, 0xCC) = 0;
    LD(s32, temp_r0, 0xD0) = 0;
    LD(s32, temp_r0, 0xD4) = 0;
    LD(s32, temp_r0, 0xBC) = 0x3F800000;
    LD(s32, temp_r0, 0xAC) = 0x2A;
    return (s32) temp_r0;
}
