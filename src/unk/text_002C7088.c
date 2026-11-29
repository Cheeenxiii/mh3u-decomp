#include "types.h"
#include "ptr.h"

void MtCriticalSection_enter(s32 arg0);
void MtCriticalSection_leave(u8 *arg0);
s32 udsTransport_cancel(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    MtCriticalSection_enter(arg0);
    if (LD(s32, arg0, 0x98) == 0) {
        var_r5 = 1;
        LD(s32, arg0, 0x98) = 9;
        LD(s32, arg0, 0x9C) = 0;
    }
    MtCriticalSection_leave((u8 *) arg0);
    return var_r5;
}
