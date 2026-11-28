/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e17d4(s32);

s32 func_004e13ac(s32 arg0, s32 (***arg1)(s32, s32, s32, s32), s32 arg2, s32 arg3) {
    s32 (*fp)(s32, s32, s32, s32);

    if ((arg0 == 0) || (arg1 == NULL)) {
        return 0xE0E046BC;
    }
    func_004e17d4(1);
    fp = **arg1;
    return fp(arg0, arg2, arg3, arg3);
}
