#include "types.h"
#include "ptr.h"

void uMovie_Player_AsyncReader_release(s32 arg0);
void uMovie_Player_AsyncReader_release_0010a724(u8 *arg0);
s32 udsTransport_cancel(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    uMovie_Player_AsyncReader_release(arg0);
    if (LD(s32, arg0, 0x98) == 0) {
        var_r5 = 1;
        LD(s32, arg0, 0x98) = 9;
        LD(s32, arg0, 0x9C) = 0;
    }
    uMovie_Player_AsyncReader_release_0010a724((u8 *) arg0);
    return var_r5;
}
