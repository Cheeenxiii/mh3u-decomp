/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004efedc(s32 **);
s32 func_004f2920(s32 **);
s32 removeNode_00af17b0(s32);
extern s32 data_00b70ea0;
extern s8 data_00cb9098;

s32 finalize_004f2c20(s32 **arg0) {
    *arg0 = (s32 *)0xb70ea0;
    func_004f2920(arg0);
    data_00cb9098 = 0;
    return removeNode_00af17b0(func_004efedc((s32 **)((u8 *)arg0 + 0x18)) - 0x14) - 4;
}
