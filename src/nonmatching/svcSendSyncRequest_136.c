/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u8 unk8;
} ThreadLocalStorage;

extern ThreadLocalStorage *lbl_1C;

void svcSendSyncRequest_136(void *out)
{
    u32 tmp;

    __asm {
        mrc p15, #0, tmp, c13, c0, #3
    }
    tmp = tmp + 0x80;
    *(u32 *)tmp = 0x280000;
    tmp = *(u32 *)lbl_1C;
    svc(0x32);
    if ((tmp & 0x80000000) == 0) {
        *(u8 *)out = *(u8 *)(tmp + 8);
        tmp = *(u32 *)(tmp + 4);
    }
}
