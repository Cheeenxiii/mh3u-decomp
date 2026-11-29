#include "types.h"
#include "ptr.h"

s32 func_00387714();
s32 func_00388cd0(u8 *);

void uIDPanelButtonMulti_vf81(u8 *arg0) {
    if ((func_00387714() != 0) && !(LD(s32, arg0, 0x298) & 1)) {
        func_00388cd0(arg0);
    }
}
