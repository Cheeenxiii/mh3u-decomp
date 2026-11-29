/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00844904(s32 arg0);
void func_00847a6c(s32 arg0) {
    u8 temp_r2;
    u8 *temp_r1;
    u8 *temp_r4;

    func_00844904(arg0);
    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r1 = LDP(void, temp_r4, 0x248);
    temp_r2 = LD(u8, temp_r1, 0xAEC);
    if ((temp_r2 != 0xFF) && (LD(u8, temp_r1, 0xDB) != temp_r2)) {

    } else {
        LD(s8, temp_r1, 0xF7) = 0;
        LD(s8, LDP(void, temp_r4, 0x248), 0xF9) = 0;
        LD(s8, LDP(void, temp_r4, 0x248), 0xFA) = 0xFF;
    }
    LD(f32, LDP(void, temp_r4, 0x248), 0xFC) = 0.0f;
    LD(s8, LDP(void, temp_r4, 0x248), 0xF8) = 0;
    LD(f32, LDP(void, temp_r4, 0x248), 0x100) = 900.0f;
}
