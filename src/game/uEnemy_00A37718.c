#include "types.h"

unsigned long long func_00a37718(void) { return 0x800000ULL; }
extern void *data_00c3b978;
extern int func_00590c80(void *g, int a);
float calcAngle(void);
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a3774c(void *self) { return 0; }
// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState uEnemy_DTI;


s32 func_00a37724(u8 *self, s32 arg1) {
    switch (arg1) {
    case 0:
        return 0;
    case 1:
        return 0x64;
    case 2:
        return 0xC8;
    default:
        return -1;
    }
}


struct FormatState *uEnemy_getDTI(void)
{
    return &uEnemy_DTI;
}

u8 func_00a37760(u8 *self) {
    return (*(u8 *)((u8 *)(self) + 0xE3B));
}

f32 func_00a37768(u8 *self) {
    return (*(f32 *)((u8 *)(self) + 0xE80));
}
