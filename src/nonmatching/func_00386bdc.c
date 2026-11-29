/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00535f7c(u8 *self, u8 *arg1, s32 arg2, u32);
s32 func_0099a8ac(s32 arg0, u8 *arg1, s32 arg2);
extern s32 data_00c43360;

void func_00386bdc(u8 *arg0, u32 arg1, u8 *arg2) {
    u8 *temp_r1;

    if (arg1 < 8U) {
        temp_r1 = LDP(u8, arg0 + (arg1 * 4), 0x1EC);
        if (func_0099a8ac(data_00c43360, arg2, 2) != 0) {
            func_00535f7c(arg0, temp_r1, 1, arg1);
            return;
        }
        func_00535f7c(arg0, temp_r1, 0, arg1);
    }
}
