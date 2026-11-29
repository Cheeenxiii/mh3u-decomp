/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0010afec(u8 *arg0, s32 arg1, s32 arg2);
void func_0010b010(u8 *arg0, s32 arg1, s32 *arg2) {
    LD(s16, arg0, 0x24) = (s16) *arg2;
    LD(s16, arg0, 0x26) = 0;
    func_0010afec(arg0, (s32) (arg0 + 0x24), 1);
}
