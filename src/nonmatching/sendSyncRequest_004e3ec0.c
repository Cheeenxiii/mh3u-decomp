/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sendServiceRequest(u32);
s32 isNaN(u32);
u32 svcSendSyncRequest_55();
extern s32 data_00cb90ec;

u32 sendSyncRequest_004e3ec0(void) {
    u32 temp_r0;

    temp_r0 = svcSendSyncRequest_55();
    if (temp_r0 & 0x80000000 & 0x80000000) {
        if (isNaN(temp_r0) == 0) {
            if ((temp_r0 >> 0x1F) != 0) {
                sendServiceRequest(temp_r0);
            }
        }
    } else {
        (*(s32 *)((u8 *)(&data_00cb90ec) + 4)) = 0;
        (*(s32 *)((u8 *)(&data_00cb90ec) + 8)) = 0;
    }
    return temp_r0;
}
