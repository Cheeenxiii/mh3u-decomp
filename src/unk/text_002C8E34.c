#include "types.h"
#include "ptr.h"

s32 MtCriticalSection_enter(u8 *);
s32 MtCriticalSection_leave(u8 *);

s32 udsTransport_getResult(u8 *arg0, s32 *arg1) {
    s32 var_r6;

    var_r6 = 0;
    if ((LD(s32, arg0, 0x98) == 0) && (arg1 != NULL)) {
        MtCriticalSection_enter(arg0);
        if (LD(s32, arg0, 0x98) == 0) {
            var_r6 = 1;
            *arg1 = LD(s32, arg0, 0xA0);
        }
        MtCriticalSection_leave(arg0);
    }
    return var_r6;
}
