/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 svcSendSyncRequest_139(s32, s32, s32, s32);
extern s32 data_00ca8db0;

s32 func_004e9ec4(s32 arg0, s32 arg1, s32 arg2) {
    if ((*(s32 *)((u8 *)(&data_00ca8db0) + 8)) != 0) {
        return svcSendSyncRequest_139((*(s32 *)((u8 *)(&data_00ca8db0) + 8)), arg0, arg1, arg2);
    }
    return 0xC8A0A7F8;
}
