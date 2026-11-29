#include "types.h"
#include "ptr.h"

s32 func_005085e0();
s32 func_0050865c();
extern s32 data_00d8c560;

void func_00ac1ef4(void) {
    u8 *temp_r4;
    u8 *temp_r2;
    s32 temp_r0;
    s32 temp_r1;

    temp_r4 = LDP(u8, &data_00d8c560, 0xA0);
    if (temp_r4 != NULL) {
        func_005085e0();
        if (LD(u8, &data_00d8c560, 0x11) == 0) {
            LD(u8, &data_00d8c560, 0x12) = LD(u8, &data_00d8c560, 0x11);
        } else {
            temp_r2 = *(u8 **)(temp_r4 + 0x18);
            temp_r0 = *(s32 *)(temp_r4 + 0x24);
            temp_r1 = 1;
            temp_r0 = temp_r0 * 0x1C - 0x1A;
            *(u8 *)(temp_r2 + temp_r0) = temp_r1;
            LD(s8, &data_00d8c560, 0x18) = 1;
        }
        func_0050865c();
    }
}
