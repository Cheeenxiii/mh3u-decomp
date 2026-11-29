/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 findEntryIndex_002985c8(s32 arg0);
extern s32 data_00c3b978;

void setFlag_0099d1b0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r4;
    u8 *temp_r1;

    temp_r4 = data_00c3b978 + 0x138;
    if (temp_r4 == 0) {
        return;
    }
    temp_r0 = findEntryIndex_002985c8(arg1);
    if (temp_r0 < 0) {
        return;
    }
    temp_r2 = temp_r0 + ((u32) (temp_r0 >> 0x1F) >> 0x1B);
    temp_r1 = (u8 *) (temp_r4 + ((temp_r2 >> 5) * 4));
    LD(s32, temp_r1, 0x90) = (s32) ((1 << (temp_r0 - (temp_r2 & ~0x1F))) | LD(s32, temp_r1, 0x90));
}
