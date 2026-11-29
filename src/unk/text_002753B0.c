/* name: releaseObject */
#include "types.h"
#include "ptr.h"

s32 strlen_00105564(s32);
s32 func_00274f2c(s32, s32, s32);
s32 func_00323098(void **, s32, s32);

typedef s32 VFn17(void **);
void func_002753b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void **temp_r4;

    temp_r4 = LDP(void *, arg0 + (arg3 * 4), 0x390);
    if (temp_r4 != NULL) {
        if (arg4 == 0) {
            VCALL(temp_r4, 0x17, VFn17)(temp_r4);
            goto after;
        }
        func_00323098(temp_r4, arg4, strlen_00105564(arg4));
    }
after:
    if (arg2 != -1) {
        func_00274f2c(arg0, arg1, arg2);
    }
}
