/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_004155f8(s32 arg0);
extern s32 data_00c17a08;

void func_002e7c68(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = func_004155f8(data_00c17a08);
    if ((LD(u8, arg0, 0x11) != 0) && (temp_r0 >= 0)) {
        LD(s8, arg0, 0x889) = 1;
        return;
    }
    LD(s8, arg0, 0x889) = 0;
}
