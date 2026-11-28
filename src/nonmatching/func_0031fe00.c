/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s16 data_00b039d8[];

s16 func_0031fe00(u32 arg0, u32 arg1) {
    if ((arg0 < 0x56U) && (arg1 < 2U)) {
        return *(&data_00b039d8[arg1 + arg0 * 2]);
    }
    return 0;
}
