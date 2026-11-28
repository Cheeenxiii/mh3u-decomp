/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 svcSendSyncRequest_33(s32, s32, s32 *);
extern s32 data_00ca8db0;

s32 func_004ea178(s32 arg0, s32 *arg1) {
    s32 tmp;
    *arg1 = -1;
    tmp = *(s32 *)((u8 *)(&data_00ca8db0) + 8);
    if (tmp != 0) {
        svcSendSyncRequest_33(tmp, arg0, arg1);
    }
    return 0xC8A0A7F8;
}
