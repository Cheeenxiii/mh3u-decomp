#include "types.h"
#include "ptr.h"

s32 MtCriticalSection_enter();
s32 MtCriticalSection_leave(u8 *);

s32 udsTransport_setCancelFlag(u8 *arg0_in, s8 arg1) { u8 * arg0 = arg0_in;
    s32 var_r5;

    var_r5 = 0;
    MtCriticalSection_enter();
    if (LD(s32, arg0, 0x98) == 0) {
        LD(s32, arg0, 0x98) = 8;
        LD(s32, arg0 + 0x98, 4) = 0;
        var_r5 = 1;
        LD(s8, arg0, 0x85F2) = arg1;
    }
    MtCriticalSection_leave(arg0);
    return var_r5;
}
