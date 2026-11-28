#include "types.h"

extern u8 data_00b3aabc[];
extern u8 data_00b3aac6[];
extern u8 data_00b3aab8[];
extern s32 data_00b3aad4[];
s32 sendSyncRequest_0050b558(u8 *);

u8 func_0053d0f8(s32 i)
{
    return data_00b3aabc[i];
}

u8 func_0053d108(s32 i)
{
    return data_00b3aac6[i];
}

u8 func_0053d118(s32 i)
{
    return data_00b3aab8[i];
}

s32 func_0053d128(s32 i)
{
    return data_00b3aad4[i];
}

u8 func_0053d138(void) {
    u8 sp0;

    if ((s32) (sendSyncRequest_0050b558(&sp0) & 0x80000000) < 0) {
        sp0 = 0;
    }
    return sp0;
}
