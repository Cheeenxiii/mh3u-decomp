/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005a4888(s32 arg0, s32 arg1) {
    LD(s32, arg0 + (arg1 * 0x14), 0x34) = 0;
}
