#include "types.h"
#include "ptr.h"

s32 isInArea_00976f88(s32 arg0);
void func_004678cc(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0 + (arg1 * 4), 0x1F8);
    if (temp_r0 != 0) {
        isInArea_00976f88(temp_r0);
    }
}
