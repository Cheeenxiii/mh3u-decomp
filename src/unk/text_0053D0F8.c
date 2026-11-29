#include "types.h"

extern u8 data_00b3aabc[];
extern u8 data_00b3aac6[];
extern u8 data_00b3aab8[];
extern s32 data_00b3aad4[];
s32 sendSyncRequest_0050b558(u8 *);
// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt19/func_003E3F00.cpp
extern void sendSyncRequest_00505104(void*);
extern unsigned char data_00cb8fa8[];
void func_0053d15c(){sendSyncRequest_00505104(data_00cb8fa8);}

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

