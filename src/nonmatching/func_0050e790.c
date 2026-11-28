/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s8 func_0050e8a8();
s32 svcSendSyncRequest_41(s8 *);
extern s32 data_00cb62e8;

s8 func_0050e790(void) {
    s8 sp0;
    s8 var_r0;

    if (((*(s32 *)((u8 *)(&data_00cb62e8) + 4)) != 0) || (var_r0 = func_0050e8a8(), (var_r0 != 0))) {
        var_r0 = (svcSendSyncRequest_41(&sp0) >> 0x1F) + 1;
        if (var_r0 != 0) {
            var_r0 = sp0;
        }
    }
    return var_r0;
}
