#include "types.h"
#include "ptr.h"

u8 *cUnit_ctor();
extern s32 uDrawID_vftable;

void func_0089c80c(void) {
    u8 *temp_r0;

    temp_r0 = cUnit_ctor();
    LD(s32, temp_r0, 0x34) = 0;
    LDP(s32, temp_r0, 0) = &uDrawID_vftable;
    LD(s32, temp_r0, 0x38) = 0;
}
