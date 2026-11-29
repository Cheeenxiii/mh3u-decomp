/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_002c81c8(u8 *self);
s32 func_002c81d8(s32 arg0);
void initState_002ca568(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern P(u8) data_00ca9f20;

typedef s32 VFnC(u8 **);
void func_0054cafc(u8 *self, u8 **arg1, u8 *arg4) {
    s32 arg5;
    if (arg1 == NULL) {
        return;
    }
    arg4 = func_002c81c8(LDP(u8, data_00ca9f20, 0x24));
    arg5 = func_002c81d8((s32) (LDP(u8, data_00ca9f20, 0x24)));
    VCALL(arg1, 0xC, VFnC)(arg1);
    initState_002ca568((s32) arg1, 5, (s32) &arg4, 8);
}
