/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 insertToList(u8 *arg0, s32 arg1);
s64 sendServiceRequest(s32 arg0, s32 arg1);
u32 svcSendSyncRequest_141(s32);
extern u8 data_00d8f86c;

void sendSyncRequest(s32 arg0) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r1_2;

    LD(s32, &data_00d8f86c, 0x10) = arg0;
    temp_r0 = (u32) insertToList(&data_00d8f86c, 0x207);
    temp_r1 = temp_r0 >> 0x1F;
    if (temp_r1 != 0) {
        sendServiceRequest((s32) temp_r0, (s32) temp_r1);
    }
    temp_r0_2 = svcSendSyncRequest_141(0x207);
    temp_r1_2 = temp_r0_2 >> 0x1F;
    if (temp_r1_2 != 0) {
        sendServiceRequest((s32) temp_r0_2, (s32) temp_r1_2);
    }
}
