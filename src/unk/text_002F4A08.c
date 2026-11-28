#include "types.h"

s32 func_0097dff4(s32);
s32 func_0097e030();

void func_002f4a08(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0xA8)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0xA8)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0xA8)) = arg1;
    if (arg1 != 0) {
        func_0097dff4(arg1);
    }
}
