#include "types.h"

s32 svcSendSyncRequest_140(s32 *);

s32 sendSyncRequest_0010603c(void) {
    s32 sp0;

    sp0 = 0;
    svcSendSyncRequest_140(&sp0);
    return sp0;
}
