#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState nNetwork_SimpleQueue_DTI;

struct FormatState *nNetwork_SimpleQueue_getDTI(void)
{
    return &nNetwork_SimpleQueue_DTI;
}

s32 func_00a3c50c(u8 *self) {
    u32 temp_r0;
    u32 temp_r1;
    

    temp_r1 = (*(u32 *)((u8 *)(self) + 0x48));
    
    temp_r0 = (*(s32 *)((u8 *)(((u8 *)(self + 0x448))) + 0x108)) + (*(s32 *)((u8 *)((((u8 *)(self + 0x448)) + 0x108)) + 4)) + 9;
    if (temp_r1 <= temp_r0) {
        return 0;
    }
    return temp_r1 - temp_r0;
}

s32 func_00a3c534(u8 *self) {
    return ((*(s32 *)((u8 *)(self) + 8)) - ((*(s32 *)((u8 *)(self) + 0x550)) + (*(s32 *)((u8 *)((self + 0x550)) + 4)))) - 9;
}

s32 func_00a3c550(u8 *self) {
    return (*(s32 *)((u8 *)(self) + 0x550));
}
