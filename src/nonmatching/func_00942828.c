/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0094a690(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00942828(u8 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg4;
    s32 arg5;
    if (arg1 == -1) {
        return;
    }
    arg4 = 0x110;
    arg5 = 1;
    func_0094a690(LD(s32, self, 4), arg2, arg3, arg1);
}
