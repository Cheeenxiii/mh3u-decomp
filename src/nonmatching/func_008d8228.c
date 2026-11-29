/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008b0f04(u8 *self, s32 arg1);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00a39e58(u8 *arg0, s32 arg1);

extern u8 * func_008d82a0(u8 *arg0);
u8 * func_008d8228(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_008fa314(arg0, arg1, 0, 0);
    if (arg2 != 0) {
        func_008b0f04(arg0, 0x50);
    } else {
        func_008b0f04(arg0, 0x10);
    }
    LD(s8, LDP(void, arg0, 0xD5C), 0x58) = 1;
    if (arg3 == 0) {
        func_00a39e58(arg0, 1);
    }
    return func_008d82a0(arg0);
}
