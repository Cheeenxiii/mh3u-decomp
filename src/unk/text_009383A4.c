#include "types.h"
#include "ptr.h"

s32 strlen_00105564(s32);

void func_009383a4(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 4) = arg1;
    LD(s32, arg0, 8) = strlen_00105564(arg1);
}
