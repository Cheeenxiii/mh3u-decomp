/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00106220(s32);
s32 svcSendSyncRequest_150(s32 *, s32);

void func_00a2a714(u8 *arg0, s32 arg1) {
    s32 sp0;

    sp0 = *(s32 *)(arg0 + 4);
    if (sp0 == 0) {
        func_00106220(0xE0A046DA);
    }
    sp0 = *(s32 *)(arg0 + 4);
    svcSendSyncRequest_150(&sp0, arg1);
}
