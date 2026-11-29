/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00963a24(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3);
extern P(u8) data_00ca894c;

typedef s32 VFn7(u8 *);
typedef u8 *VFn12(u8 **);
void func_0042075c(u8 **self, u8 *arg1, s32 arg2, s32 arg3) {
    s32 arg4;
    s32 arg5;
    s32 var_r1;
    u8 *temp_r0;

    if (arg1 == NULL) {
        return;
    }
    if (VCALL(arg1, 0x7, VFn7)(arg1) != 0) {
        temp_r0 = VCALL(self, 0x12, VFn12)(self);
        if (arg3 != 0) {
            var_r1 = ((s32) (LD(s32, arg1, 0x28)) >> 0x1F) + 1;
        } else {
            var_r1 = 0;
        }
        arg4 = arg2;
        arg5 = var_r1;
        func_00963a24(data_00ca894c, temp_r0, LDP(u8, arg1, 0x20), LDP(u8, arg1, 0x24));
    }
}
