/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010cba4();
s32 func_0010cbb4();
s32 *svcSendSyncRequest_63(s32, s32, s32);
extern s32 data_00b449f4;
extern s32 func_00202bf8;

s32 *func_0010ba8c(void) {
    s32 temp_r4;

    if (func_0010cba4() != 0) {
        temp_r4 = data_00b449f4;
        return svcSendSyncRequest_63(func_0010cbb4(), temp_r4, 0);
    }
    return &func_00202bf8;
}
