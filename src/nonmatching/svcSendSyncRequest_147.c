/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} SvcSyncReq;

extern u32 *g_unk;

void svcSendSyncRequest_147(void *arg)
{
    u32 *p;
    u32 r0;
    SvcSyncReq *s;

    p = (u32 *)(0xFFFF0000 + 0x80);
    *p = 0x150000;
    r0 = *g_unk;
    svc(0x32);
    if (r0 & 0x80000000) {
        return;
    }
    s = (SvcSyncReq *)p;
    *(u32 *)arg = s->unk8;
    (void)s->unk4;
}
