/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0057af8c(s32, s32, s32);

s32 func_0060c17c(s32 arg1, s32 arg2) {
    s32 tmp;

    if (arg2 == 0) {
        return 0;
    }
    tmp = func_0057af8c(arg1, arg2, 0);
    if (tmp != 0) {
        return 1;
    }
    return 0;
}
