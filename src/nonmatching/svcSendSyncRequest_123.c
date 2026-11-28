/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 field_0;
    u32 field_4;
    u32 field_8;
} SyncRequest;

extern u32 *g_unk;

void svcSendSyncRequest_123(void *out)
{
    SyncRequest *req;
    u32 *p;
    u32 val;

    p = (u32 *)((u8 *)0 + 0x80);
    *p = 0xa0000;
    val = *g_unk;
    (void)val;
    __asm { svc #0x32 }
    if ((val & 0x80000000) == 0) {
        req = (SyncRequest *)p;
        *(u32 *)out = req->field_8;
        val = req->field_4;
    }
}
