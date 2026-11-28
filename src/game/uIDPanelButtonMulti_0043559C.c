#include "types.h"

s32 func_00387714();
s32 func_00388cd0(u8 *);

void uIDPanelButtonMulti_vf81(u8 *arg0) {
    if ((func_00387714() != 0) && !((*(s32 *)((u8 *)(arg0) + 0x298)) & 1)) {
        func_00388cd0(arg0);
    }
}
