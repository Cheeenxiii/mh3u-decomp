/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 svcSendSyncRequest_79(s32 *);
u32 svcSendSyncRequest_87(s32 *);
extern u8 data_00cb8f64;
extern s32 data_00cb8f68;

u32 func_0050e438(s32 *arg0) {
    s32 sp0;
    s32 temp_r0;
    u32 var_r0;
    u32 var_r4;

    temp_r0 = *arg0;
    if (temp_r0 != 0) {
        sp0 = temp_r0;
        return svcSendSyncRequest_79(&sp0);
    }
    var_r4 = 0;
    if (data_00cb8f64 == 0) {
        return 0xC8A073F8U;
    }
    sp0 = data_00cb8f68;
    var_r0 = svcSendSyncRequest_87(&sp0);
    if ((var_r0 >> 0x1F) == 0) {
        var_r0 = var_r4;
    }
    return var_r0;
}
