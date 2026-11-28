/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_0028dad8();
s32 func_0028ee5c();
extern s32 data_00b511a0;

void func_00a0e020(void) {
    if (func_0028ee5c() == 0) {
        return;
    }
    *func_0028dad8() = &data_00b511a0;
}
