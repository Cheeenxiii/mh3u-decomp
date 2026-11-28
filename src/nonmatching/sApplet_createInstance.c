/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0087f708(s32, s32, s32, s32, s32, s32);
s32 func_0087f8e0(s32, s32);

void sApplet_createInstance(void) {
    s32 temp_r0;

    temp_r0 = func_0087f8e0(0x1518, 0x10);
    if (temp_r0 != 0) {
        func_0087f708(temp_r0, 0, 0, 0, 0, 0);
    }
}
