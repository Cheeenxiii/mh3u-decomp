/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0083bb88(s32 arg0, s32 arg1, s32 arg2, u8 *);

extern u8 * func_0083f5a8(u8 *self);
u8 * func_0083f588(u8 *self, s32 arg1) {
    if (arg1 != 2) {
        return self;
    }
    func_0083bb88((s32) self, 0xC, 1, self);
    return func_0083f5a8(self);
}
