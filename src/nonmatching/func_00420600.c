/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00966ff4(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3);
extern P(u8) data_00ca894c;

typedef s32 VFn7(u8 *);
typedef u8 *VFn12(u8 **);
void func_00420600(u8 **arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 arg4;
    s32 arg5;
    u8 *temp_r1;

    if (arg1 == NULL) {
        return;
    }
    if (VCALL(arg1, 0x7, VFn7)(arg1) != 0) {
        temp_r1 = VCALL(arg0, 0x12, VFn12)(arg0);
        arg5 = arg3;
        arg4 = arg2;
        func_00966ff4(data_00ca894c, temp_r1, LDP(u8, arg1, 0x20), LDP(u8, arg1, 0x24));
    }
}
