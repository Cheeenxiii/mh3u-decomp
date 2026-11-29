#include "types.h"

s32 func_0010c74c();
s32 func_0010c7d8(s32);

s32 func_003fc144(s32 arg0, u8 *arg1) {
    s32 temp_r4;

    if (arg1 == 0) {
        return 0;
    }
    func_0010c74c();
    temp_r4 = ((*(s32 *)((u8 *)(arg1) + -0x10)) * 0x10) - 0x20;
    func_0010c7d8(arg0);
    return temp_r4;
}
