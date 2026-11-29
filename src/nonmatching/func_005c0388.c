/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005c0388(s32 arg0, s32 arg1, s16 arg2) {
    LD(s16, arg0 + (arg1 * 0x28) + 0x3000 + 0xF50, 0x1C) = arg2;
}
