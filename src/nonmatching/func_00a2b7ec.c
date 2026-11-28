/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **setRange(s32 *, s32, s32);
s32 func_00a2b6a8(s32 *);
extern s32 data_00b71270;

void func_00a2b7ec(u8 *arg0) {
    s32 sp0;

    *setRange(&sp0, (*(s32 *)((u8 *)(arg0) + 4)), 0) = &data_00b71270;
    func_00a2b6a8(&sp0);
}
