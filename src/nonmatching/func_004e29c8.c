/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e12bc(s32);
void func_00a44074(s32);

void func_004e29c8(u8 *arg0) {
    s32 *p;
    p = (s32 *)(arg0 + 4);
    func_004e12bc(*p);
    *p = 0;
    func_00a44074((s32)arg0);
}
