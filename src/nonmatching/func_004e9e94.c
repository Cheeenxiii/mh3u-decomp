/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 svcSendSyncRequest_22(s32);
extern s32 data_00ca8db0;

s32 func_004e9e94(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((*(u8 *)((u8 *)(&data_00ca8db0) + 1)) != 0) {
        var_r0 = svcSendSyncRequest_22((*(s32 *)((u8 *)(&data_00ca8db0) + 8)));
        (*(u8 *)((u8 *)(&data_00ca8db0) + 1)) = 0U;
    }
    return var_r0;
}
