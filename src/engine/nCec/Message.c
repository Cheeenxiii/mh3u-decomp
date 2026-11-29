#include "types.h"

s32 rGUI_reset(s32 **);
s32 **func_00538248(s32, s32);
extern s32 data_00b71b90;

s32 **func_00a2cd40(void) {
    s32 **temp_r0;

    temp_r0 = func_00538248(0x170, 0x10);
    if (temp_r0 == NULL) {
        return temp_r0;
    }
    *temp_r0 = &data_00b71b90;
    return (s32 **)(rGUI_reset(temp_r0 + 2) - 8);
}
