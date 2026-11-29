#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState uPlayer_DTI;
typedef struct E { u8 p[0x130]; } E;
typedef struct A { u8 p[0x270]; struct { f32 y; u8 q[0x12c]; } e[1]; } A;

struct FormatState *uPlayer_getDTI(void)
{
    return &uPlayer_DTI;
}

s32 uPlayer_isJointNoEqual(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 0x3E) == arg1) && (LD(u16, temp_r0, 0x40) == arg2)) {
        return 1;
    }
    return 0;
}

u8 func_00a3a9e0(u8 *arg0) {
    return (LD(u8, LDP(void, arg0, 0xD5C), 0x56));
}

f32 func_00a3a9ec(u8 *self) {
    return (LD(f32, LDP(void, self, 0xD5C), 0x120));
}
