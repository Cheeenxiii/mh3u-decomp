#include "types.h"
#include "ptr.h"

u8 *func_00529398();
extern s32 sID_IDGalleryDemo_vftable;

void func_00524a58(void) {
    u8 *temp_r0;

    temp_r0 = func_00529398();
    LD(s32, temp_r0, 0x54) = 0;
    LDP(s32, temp_r0, 0) = &sID_IDGalleryDemo_vftable;
}
