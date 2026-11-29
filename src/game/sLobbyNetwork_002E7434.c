#include "types.h"
#include "ptr.h"

s32 func_004155f8(s32);
extern s32 data_00c17a08;

s32 func_002e7434(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = func_004155f8(data_00c17a08);
    if ((LD(u8, arg0, 0x11) != 0) && (temp_r0 >= 0)) {
        return 1;
    }
    return 0;
}
