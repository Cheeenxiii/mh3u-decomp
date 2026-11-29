/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c406c0;

void func_00134004(s8 arg0) {
    if (data_00c406c0 != 0) {
        LD(s8, data_00c406c0 + 0x4C00 + 0x118, 8) = arg0;
    }
}
