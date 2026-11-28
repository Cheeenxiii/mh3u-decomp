#include "types.h"

s32 func_00105564(s32);

void func_00283224(void **arg0, s32 arg1) {
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg0) + 0x28))(arg0, arg1, func_00105564(arg1) + 1);
}
