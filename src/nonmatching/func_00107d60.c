/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00107cc8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00107d60(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    temp_r1 = (arg2 + 7) & ~7;
    func_00107cc8(arg0, temp_r1, LD(s32, temp_r1, 0), LD(s32, temp_r1, 4));
}
