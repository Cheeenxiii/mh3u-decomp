/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0082fe88(s32 arg0, s32 arg1);
void func_0083bb88(s32 arg0, s32 arg1, s32 arg2);
void func_0083f5a8(s32 arg0);

s32 uEm009_vf48(s32 arg0, s32 arg1) {
    f32 temp;
    s32 temp2;

    temp = 0.0f;
    if (arg1 != 0) {
        if (arg1 == 2) {
            func_0082fe88(arg0, 4);
            func_0083bb88(arg0, 6, 5);
            func_0083f5a8(arg0);
        }
    }
    temp2 = *((s32 *)(arg0 + 0x1C00));
    *((s32 *)(temp2 + 0x924)) = -1;
    *((f32 *)(arg0 + 0x1C00 + 0x290)) = temp;
    return 0x1A48;
}
