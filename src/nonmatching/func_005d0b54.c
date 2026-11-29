/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c406c0;

u16 func_005b98b0(s32 arg0, s32 arg1);

s32 func_005d0b54(void) {
    return (LD(s32, data_00c406c0 + 0x4c00, 0x1d8));
}

void func_005b98dc(s32 arg0, s32 arg1);
