#include "types.h"

s32 func_0010c610(u8 *, s32 *, s32);
extern s32 data_00b3bf68;
extern s32 cBlendState_vftable;

s32 **func_00236738(s32 **arg0) {
    *arg0 = (s32 *)&cBlendState_vftable;
    func_0010c610((u8 *)arg0 + 4, (s32 *)&data_00b3bf68, 0x80);
    return arg0;
}
