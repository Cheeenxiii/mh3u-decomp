#include "types.h"
#include "ptr.h"

u8 *func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

s32 func_0084fd60(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 var_r1;
    u8 var_r2;

    temp_r1 = LDP(void, arg0, 0x1C58);
    if (temp_r1 != NULL) {
        return (LD(s32, temp_r1, 0x64));
    }
    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    var_r1 = LD(u8, temp_r0, 3);
    var_r2 = LD(u8, temp_r0, 0xA);
    return (LD(s32, func_00a33b50(data_00c1bff8, var_r1, var_r2), 0x20));
}
