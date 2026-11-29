/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c43360;

void setFlag_0057b5dc(u8 *arg0) {
    u8 temp_r1;

    temp_r1 = LD(u8, arg0, 6);

    LD(u8, (u8 *)((u8 *) (data_00c43360 + 0x18 + (temp_r1 >> 3) + 0x5400)), 0x308) = (u8) (LD(u8, (u8 *)((u8 *) (data_00c43360 + 0x18 + (temp_r1 >> 3) + 0x5400)), 0x308) | (1 << (temp_r1 & 7)));
}
