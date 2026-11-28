/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a347bc(s32);
extern s32 data_00c42554;

s32 func_005bd81c(s32 arg2) {
    if (func_00a347bc(data_00c42554) == arg2) {
        return 1;
    }
    return 0;
}
