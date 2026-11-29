/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002a4b30(s32 arg0, s32 arg1, s8 arg2) {
    LD(s8, arg0 + 0x18 + arg1, 0x15A) = arg2;
}
