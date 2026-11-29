/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_005bd8cc(s32 arg0, s32 arg1);
s32 func_00858714(s32 arg0);
extern s32 data_00c1bff8;

void func_00833900(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x1800);
    if ((func_005bd8cc(data_00c1bff8, (s32) (LD(u8, LDP(void, temp_r4, 0x248), 3))) != 0x25) && (func_00858714(arg0) == 0)) {
        LD(f32, LDP(void, temp_r4, 0x248), 0xA30) = 2700.0f;
        temp_r0 = LDP(void, temp_r4, 0x248);
        LD(u8, temp_r0, 0xC26) = (u8) (LD(u8, temp_r0, 0xC26) | 2);
    }
}
