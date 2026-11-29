#include "types.h"
#include "ptr.h"

s32 func_0050e8a8();
s32 svcSendSyncRequest_61(s32 *, s32);
extern s32 data_00cb62e8;

s32 func_0050e864(s32 *arg0) {
    s32 sp0;
    s32 var_r0;

    if ((LD(s32, &data_00cb62e8, 4) != 0) || (var_r0 = func_0050e8a8(), (var_r0 != 0))) {
        sp0 = 0;
        svcSendSyncRequest_61(&sp0, *arg0);
        var_r0 = sp0;
    }
    return var_r0;
}
