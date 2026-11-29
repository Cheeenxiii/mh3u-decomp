#include "types.h"
#include "ptr.h"

s32 func_001890fc(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r1_2 = LDP(void, arg0, 8);
    if (temp_r1_2 != NULL) {
        temp_r1 = LDP(void, temp_r1_2, 0x54);
        if (temp_r1 != NULL) { s32 vv4;
            vv4 = LD(s32, temp_r1, 0xB4); return (LD(s32, vv4 + (LD(s32, arg0, 4) * 0x48), 0x44));
        }
    }
    return -1;
}
