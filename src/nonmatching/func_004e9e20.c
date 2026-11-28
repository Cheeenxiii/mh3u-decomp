/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 svcSendSyncRequest_8(s32, s32, s32, s32);
extern s32 data_00b3a838;
extern s32 data_00ca8db0;

s32 func_004e9e20(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(&data_00ca8db0) + 8)) != 0) {
        return svcSendSyncRequest_8((*(s32 *)((u8 *)(&data_00ca8db0) + 8)), data_00b3a838, arg0, arg1);
    }
    return 0xC8A0A7F8;
}
