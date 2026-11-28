/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c43360;

s32 func_00603d70(s32 arg1, s32 arg2) {
    s32 *p;
    s32 base;
    base = data_00c43360;
    p = (s32 *)(base + 0x18 + (arg2 * 0x148) + (arg1 * 4) + 0x7000 + 0x2A);
    return *p;
}
