/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c30538;

s32 func_005bdfdc(u8 *arg1) {
    if (*(data_00c30538 + (*arg1 * 4)) & 2) {
        return 0;
    }
    return 1;
}
