#include "types.h"

void func_002b3784(s32 arg0);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDLobbyMaki_vf58(u8 *self, s32 arg1) {
    updateState_0054937c(self, 0.0f);
    if (arg1 == 3) {
        func_002b3784((s32) self);
    }
}
