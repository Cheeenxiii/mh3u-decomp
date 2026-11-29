/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 sUnit_addBottom(u8 *self, s32 arg1, u8 *arg2);
extern P(u8) data_00ca898c;

void func_005a13e4(u8 *arg0, u8 *arg1) {
    s32 arg4;
    s32 arg5;
    if (arg1 == NULL) {
        return;
    }
    arg4 = 0;
    arg5 = 0;
    sUnit_addBottom(data_00ca898c, (s32) ((u32) (LD(s32, arg0, 8) << 0x17) >> 0x1A), arg1);
}
