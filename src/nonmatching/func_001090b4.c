/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107760(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s64 svcBreak(s32 arg0);
extern s32 data_00ca8e08;
extern s32 func_001090f4;

s64 func_001090b4(void) {
    if (data_00ca8e08 == 0) {
        func_00107760(-0x1F5FB925, (s32) &func_001090f4, 0, (s32) &func_001090f4);
        svcBreak(0);
    }
    return (s64) data_00ca8e08;
}
