/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00988cf8(s32 arg0, s32 arg1);
extern s32 data_00c406c0;

void func_00988cd4(s32 arg0) {
    LD(s8, data_00c406c0 + 0x4C00 + 0x118, 3) = 0xFF;
    func_00988cf8(arg0, 1);
}
