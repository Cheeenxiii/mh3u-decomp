#include "types.h"

extern u8 data_00b3aabc[];
extern u8 data_00b3aac6[];
extern u8 data_00b3aab8[];
extern u32 data_00b3aad4[];
s32 sendSyncRequest_0050b558(u8 *);

u8 func_0053d0f8(s32 index)
{
    return data_00b3aabc[index];
}

u8 func_0053d108(s32 index)
{
    return data_00b3aac6[index];
}

u8 func_0053d118(s32 index)
{
    return data_00b3aab8[index];
}

u32 func_0053d128(u32 index)
{
    return data_00b3aad4[index];
}

u8 func_0053d138(void) {
    u8 sp0;

    if ((s32) (sendSyncRequest_0050b558(&sp0) & 0x80000000) < 0) {
        sp0 = 0;
    }
    return sp0;
}
