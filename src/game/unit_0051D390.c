#include "types.h"

s32 func_00105564();
s32 func_0013fbd4(void **, s32);
s32 func_00323098(void **, s32, s32);
s32 func_0057b7e4();

s32 func_0051d390(void **arg0, s32 arg1) {
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = func_0057b7e4();
        if (temp_r0 == 0) {
            (*(s32 (**)(void **))((u8 *)(*arg0) + 0x5C))(arg0);
        } else {
            func_00323098(arg0, temp_r0, func_00105564());
        }
        return func_0013fbd4(arg0, 1);
    }
    return arg1;
}
