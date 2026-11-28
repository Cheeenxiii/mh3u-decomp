/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105dc4(s32);
s32 func_0010a5ac();

void func_00874eac(s32 arg0) {
    if (func_0010a5ac() == 0) {
        return;
    }
    func_00105dc4(arg0 + 8);
}
