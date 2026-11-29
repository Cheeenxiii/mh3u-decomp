#include "types.h"
#include "ptr.h"

u8 *func_00529398();
extern s32 sID_IDResident_vftable;

void init_00520c1c(void) {
    u8 *temp_r0;

    temp_r0 = func_00529398();
    LD(s32, temp_r0, 0x54) = 0;
    LDP(s32, temp_r0, 0) = &sID_IDResident_vftable;
    LD(s32, temp_r0, 0x58) = 0;
    LD(s32, temp_r0, 0x5C) = 0;
}
