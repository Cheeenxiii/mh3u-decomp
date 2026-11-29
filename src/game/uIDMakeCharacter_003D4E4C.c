#include "types.h"
#include "ptr.h"

extern P(u8) data_00c1bcb0;

void uIDMakeCharacter_updateAngle(u8 *arg0) {
    
    s32 temp_r2;
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r3; s32 vv4;

    temp_r3 = LDP(void, arg0, 0xA04);
    if (temp_r3 == NULL) {
        return;
    }
    var_r1 = 0;
    temp_r2 = LD(s32, data_00c1bcb0, 0xE4);
    if (temp_r2 < -0x3E80) {
        var_r1 = -0x200;
    } else if (temp_r2 > 0x3E80) {
        var_r1 = 0x200;
    }
    
    vv4 = LD(s32, arg0, 0x664); LD(s32, arg0 + 0x400, 0x264) = ((s32)(var_r1 + vv4));
    temp_r0 = LDP(void, temp_r3, 0xD5C);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x118) = ((s32)(var_r1 + vv4));
    }
}
