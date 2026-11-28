#include "types.h"

s32 func_002f61ac(u8 *);
s32 func_0097dff4(s32);
s32 func_0097e030();

void setTarget_002f6120(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x68));
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(arg0) + 0x68)) = 0;
        }
        if (arg1 != 0) {
            (*(s32 *)((u8 *)(arg0) + 0x68)) = arg1;
            func_0097dff4(arg1);
            func_002f61ac(arg0);
        }
    }
}
