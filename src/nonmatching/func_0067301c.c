/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c42554;

s32 func_0067301c(u8 *arg0) {
    u8 temp_r2;
    s32 temp;

    temp = 0;
    temp_r2 = (*(u8 *)((u8 *)(data_00c42554) + 0xED));
    if ((temp_r2 != 6) && (temp_r2 != 0x14)) {
        return temp;
    }
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x54)) == 2) {
        temp = 1;
    }
    return temp;
}
