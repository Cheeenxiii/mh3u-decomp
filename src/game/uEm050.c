#include "types.h"

void func_0082a878(s32, s32, s32, s32);
s32 func_00839614();
extern u8 *data_00c1bff8;

void func_006fa28c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 tmp0;
    s32 tmp1;

    tmp0 = arg0;
    tmp1 = arg1;
    if (func_00839614() == 0) {
        func_0082a878(tmp0, tmp1, arg2, arg3);
        if ((*(s32 *)((u8 *)(data_00c1bff8) + 0x4044)) == 3) {
            (*(s8 *)((u8 *)((tmp0 + 0x1E00)) + 0x7B)) = 1;
        }
    }
}
