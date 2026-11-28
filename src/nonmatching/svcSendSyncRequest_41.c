/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u8 unk8;
} SvcData;

extern u32 *g_unk;

void svcSendSyncRequest_41(void *p)
{
    u32 *r4;
    u32 r0;
    u8 *r5;

    r5 = p;
    r0 = 0;
    __asm { mrc p15, 0, r0, c13, c0, 3 }
    r4 = (u32 *)(r0 + 0x80);
    *r4 = 0x10000;
    r0 = *g_unk;
    __asm { svc 0x32 }
    if ((r0 & 0x80000000) != 0) {
        return;
    }
    r5[0] = ((u8 *)r4)[8];
    r0 = r4[1];
}
