/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c728c8;

s32 func_0085124c(s32 arg0, s32 arg1, s32 arg2) {
    if (*(&data_00c728c8 + arg1) == arg2) {
        return 1;
    }
    return 0;
}
