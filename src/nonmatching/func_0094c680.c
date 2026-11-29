/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003e963c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);
s32 func_0094c680(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (LD(s32, LDP(void, arg0, 4), 0xE6C) != 0) {
        return 0;
    }
    LD(s32, LDP(void, arg0, 4), 0xE6C) = 1;
    func_003e963c(arg0, 2, arg2, arg3, 0.0f);
    return 1;
}
