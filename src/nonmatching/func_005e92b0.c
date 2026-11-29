/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c406c0;

void func_005e92b0(s32 arg0, s8 arg1) {
    LD(s8, data_00c406c0 + 0x7800 + 0x28, 0x2C) = arg1;
}
