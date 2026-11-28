#include "types.h"

void svcSendSyncRequest_53(void *a0, u32 a1, u32 a2, u32 a3);

void sendServiceRequest_004e197c(u32 *a0, u32 a1)
{
    u32 r4;
    u32 r5;
    u32 temp[1];

    r4 = a0[2];
    r5 = a0[3];
    temp[0] = func_00a2a6ec();
    svcSendSyncRequest_53(temp, a1, r4, r5);
}
