#include "types.h"
#include "ptr.h"

u8 *func_00529398();
extern s32 sID_IDStartMenu_vftable;

void func_00523b30(void) {
    u8 *temp_r0;

    temp_r0 = func_00529398();
    LD(s32, temp_r0, 0x54) = 0;
    LDP(s32, temp_r0, 0) = &sID_IDStartMenu_vftable;
    LD(s32, temp_r0, 0x58) = 0;
}
