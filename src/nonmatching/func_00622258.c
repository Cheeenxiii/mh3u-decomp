/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105dc4(u8 *);
s32 waitEvent_00505618(u8 *);
s32 sendSyncRequest_005056e0(s32);

void func_00622258(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x80)) != 0) {
        return;
    }
    (*(s8 *)((u8 *)(arg0) + 0x81)) = 0;
    sendSyncRequest_005056e0(1);
    waitEvent_00505618(arg0 + 0x78);
    func_00105dc4(arg0 + 0x7C);
}
