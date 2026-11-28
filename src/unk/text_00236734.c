#include "types.h"

s32 rGUI_copyMemory(u8 *, s32 *, s32);
extern s32 data_00b3bf68;
extern s32 cBlendState_vftable;

void func_00236734(void)
{
}

s32 **initFromTemplate_00236738(s32 **arg0) {
    *arg0 = (s32 *)&cBlendState_vftable;
    rGUI_copyMemory((u8 *)arg0 + 4, (s32 *)&data_00b3bf68, 0x80);
    return arg0;
}
