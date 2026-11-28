/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 field0;
    u32 field4;
    u32 field8;
    u32 fieldC;
    u32 field10;
} SvcData;

void svcSendSyncRequest_49(void)
{
    SvcData *data;
    u32 *out;
    u32 tmp;
    u32 result;

    __asm {
        mrc p15, #0, tmp, c13, c0, #3
    }
    data = (SvcData *)(tmp + 0x80);
    data->field4 = (u32)out;
    data->field0 = 0;
    __asm {
        svc #0x32
    }
    if ((s32)result < 0) {
        return;
    }
    *out = data->field8;
    out[1] = data->fieldC;
    out[2] = data->field10;
    out[3] = data->field4;
}
