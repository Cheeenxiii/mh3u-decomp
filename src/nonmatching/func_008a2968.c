/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setMotionState(u8 *, u8);
extern u8 data_00b7798c[];

void func_008a2968(u8 *arg0, u8 *arg1) {
    u32 temp;
    setMotionState(arg1, data_00b7798c[*(u16 *)(arg0 + 0x32)]);
    temp = *(u32 *)(arg0 + 0x34) << 5;
    temp |= *(u32 *)(arg1 + 0x1D0) & 0x1F;
    *(u32 *)(arg1 + 0x1D0) = temp;
}
