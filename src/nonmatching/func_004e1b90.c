/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 unlock_00af065c(s32 *, u8 *);
s32 svcSendSyncRequest_100(s32 *);
extern s32 data_00d8f910;

void func_004e1b90(u8 *arg0) {
    s32 sp0;

    sp0 = *(s32 *)(arg0 + 4);
    if (sp0 != 0) {
        svcSendSyncRequest_100(&sp0);
    }
    (*(s32 (**)(u8 *))((u8 *)(*(void **)arg0) + 0x24))(arg0);
    unlock_00af065c(&data_00d8f910, arg0);
}
