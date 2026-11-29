#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState data_00b00cbc;
extern s32 data_00b00b9c;
extern s32 data_00b00c2c;
typedef struct S { void *vt; void *p; } S;
extern u8 data_00873320[];
s32 func_009969ac(s32);
extern s32 data_00c9f3a8;

struct FormatState *func_008730b0(void)
{
    return &data_00b00cbc;
}

s32 func_008730bc(s32 arg0) {
    if (arg0 != 0) {
        return (s32) &data_00b00b9c;
    }
    return (s32) &data_00b00c2c;
}

void func_008730d4(S *self, void *p)
{
    if (p == 0) p = data_00873320;
    self->p = p;
}

s32 func_008730e8(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0xA)) != 0) && (func_009969ac(data_00c9f3a8) == 1)) {
        (*(s8 *)((u8 *)(arg0) + 0xB)) = 1;
    }
    return 1;
}
