#include "types.h"
#include "ptr.h"

u8 *cUnit_ctor();
extern s32 uSysIDCockpit_vftable;

void func_00318874(void) {
    u8 *temp_r0;

    temp_r0 = cUnit_ctor();
    LD(s32, temp_r0, 0x30) = 0;
    LDP(s32, temp_r0, 0) = &uSysIDCockpit_vftable;
    LD(s32, temp_r0, 0x34) = 0;
    LD(s32, temp_r0, 0x38) = 0;
}
