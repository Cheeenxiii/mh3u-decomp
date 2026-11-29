/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0010b97c(s32, s32, s8, s8, s32, s32, s32, s32);

void func_00106464(s32 arg0, u8 *arg1) {
    func_0010b97c(arg0, LD(s32, arg1, 0), LD(s8, arg1, 4), LD(s8, arg1, 5), (s32) (LD(s8, arg1, 7)), (s32) (LD(s8, arg1, 8)), (s32) (LD(s8, arg1, 9)), (s32) (LD(s16, arg1, 0xA)));
}
