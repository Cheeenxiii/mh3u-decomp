/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateTimer */
#include "types.h"

extern s64 svcGetSystemTick_0010e880(void *);
extern u64 calcDiv64(u32, u32);

void updateTimer_00591504(void *param_1)
{
    u8 *base;
    s64 t;
    u64 u;
    double d;
    float f;

    base = (u8 *)param_1 + 0xe8;
    t = svcGetSystemTick_0010e880(param_1);
    *(s64 *)(base + 0x38) = t;
    *(s32 *)(base + 0x48) = (s32)(t - *(s32 *)(base + 0x40));
    *(s64 *)(base + 0x40) = *(s64 *)(base + 0x38);
    u = calcDiv64(*(u32 *)(base + 0x38), *(u32 *)(base + 0x3c));
    d = (double)u * *(double *)(base + 0x60);
    *(double *)(base + 0x18) = d;
    f = (float)d - (float)*(double *)(base + 0x20);
    *(float *)(base + 0x28) = f;
    *(s64 *)(base + 0x20) = *(s64 *)(base + 0x18);
    *(u32 *)((u8 *)param_1 + 0x20) = *(u32 *)(base + 0x38);
    *(u32 *)((u8 *)param_1 + 0x24) = *(u32 *)(base + 0x3c);
    *(u32 *)((u8 *)param_1 + 0x28) = 0;
    *(u32 *)((u8 *)param_1 + 0x18) = 0;
    *(u32 *)((u8 *)param_1 + 0x1c) = 0;
}
