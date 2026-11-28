/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00292e68();
s32 func_00535c34(u8 *, s32, s32, s32);

void func_0037c790(u8 *arg0, u32 arg1) {
    func_00535c34(arg0, (*(s32 *)((u8 *)(arg0) + 0x59C)), arg1 * 0xA, 1);
    if ((*(s32 *)((u8 *)(arg0) + 0x49C)) != 0) {
        if (arg1 > 8U) {
            func_00292e68();
            return;
        }
        func_00292e68();
    }
}
