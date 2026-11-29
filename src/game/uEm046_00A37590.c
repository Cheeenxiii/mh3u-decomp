#include "types.h"
#include "ptr.h"

s32 func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

void uEm046_getEmType(s32 arg0) {
    u8 *temp_r0;
    u8 temp_r1;
    u8 temp_r2;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 3);
    temp_r2 = LD(u8, temp_r0, 0xA);
    func_00a33b50(data_00c1bff8, temp_r1, temp_r2);
}
