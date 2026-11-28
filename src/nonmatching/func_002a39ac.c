/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002a28e0();
extern u8 *data_00c3b968;

u8 func_002a39ac(void) {
    u8 temp_r0;
    u8 *temp_r4;

    temp_r4 = data_00c3b968;
    func_002a28e0();
    temp_r0 = (*(u8 *)((u8 *)(temp_r4) + 0x14));
    (*(u8 *)((u8 *)(temp_r4) + 0x14)) = 0U;
    return temp_r0;
}
