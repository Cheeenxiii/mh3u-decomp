/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_copyMemory(s32 *, s32 *, s32);
extern s32 data_00b07770;

s32 getTableValue(u32 arg0, u32 arg1) {
    s32 sp0[0x32];

    if (arg1 < 0x32U) {
        rGUI_copyMemory(sp0, &data_00b07770, 0xC8);
        return sp0[arg1];
    }
    return 0;
}
