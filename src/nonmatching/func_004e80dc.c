/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_004e90e0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 lockMutex(s32 arg0, s32 arg1);
extern s32 data_00ca8d90;

void func_004e80dc(u8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = func_004e90e0(arg1, arg2, arg3, arg4);
    if ((temp_r0 & 0x80000000 & 0x80000000) && (temp_r0 == -0x375EF410)) {
        lockMutex(1, 0);
        LD(s8, &data_00ca8d90, 1) = 1;
        func_004e90e0(arg1, arg2, arg3, arg4);
    }
}
