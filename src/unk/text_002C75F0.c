#include "types.h"
#include "ptr.h"

s32 MtCriticalSection_enter();
s32 MtCriticalSection_leave(u8 *);

s32 udsTransport_stop(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    MtCriticalSection_enter();
    if (LD(s32, arg0, 0x98) == 0) {
        var_r5 = 1;
        LD(s32, arg0, 0x98) = 5;
    }
    MtCriticalSection_leave(arg0);
    return var_r5;
}

void udsTransport_cancel_002c7628(u8 *arg0) {
    MtCriticalSection_enter();
    LD(s8, arg0, 0x95) = 1;
    MtCriticalSection_leave(arg0);
}
