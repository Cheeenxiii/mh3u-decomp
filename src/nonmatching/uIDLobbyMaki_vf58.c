/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002b3784(s32);
s32 updateState_0054937c();

void uIDLobbyMaki_vf58(s32 arg0, s32 arg1) {
    s32 tmp;
    tmp = arg0;
    updateState_0054937c();
    if (arg1 == 3) {
        func_002b3784(tmp);
    }
}
