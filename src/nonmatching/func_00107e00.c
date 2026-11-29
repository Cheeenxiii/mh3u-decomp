/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00107a70(s32 arg0, u8 *arg1);
s32 func_00107d78(u8 *, s32, s32, s32);

void func_00107e00(u8 *arg0, s32 arg1, s32 *arg2) {
    func_00107d78(arg0, arg1, func_00107a70(*arg2, arg0), 0);
}
