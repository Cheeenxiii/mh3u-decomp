#include "types.h"
#include "ptr.h"

s32 uIDCockpitItem_setId(s32, s32, s32);



void func_004365ec(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x3fc);
    if (temp_r0 != 0) {
        uIDCockpitItem_setId(temp_r0, arg1, 0);
    }
}
