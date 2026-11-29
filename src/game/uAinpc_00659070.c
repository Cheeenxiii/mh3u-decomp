#include "types.h"
#include "ptr.h"

s32 func_002e9dc0(s32);
extern s32 data_00c179d0;
extern P(u8) data_00c3b978;

s32 func_00659070(u8 *arg0) {
    u8 *temp_r0;

    if ((func_002e9dc0(data_00c179d0) == 0) || ((temp_r0 = LDP(void, LDP(void, arg0, 0xD5C), 0xC), (temp_r0 != NULL)) && (LD(u8, LDP(void, temp_r0, 0xD5C), 0x3C) == LD(s8, data_00c3b978, 0x2B)))) {
        return 1;
    }
    return 0;
}
