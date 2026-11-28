/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c42554;

s32 func_005ede14(s32 arg1) {
    if (((*(u8 *)((u8 *)(data_00c42554) + 0xED)) == 0x1A) && (arg1 == 1)) {
        return 1;
    }
    return 0;
}
