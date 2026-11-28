#include "types.h"

typedef struct S { void *vt; void *p; } S;
extern u8 data_00873320[];
s32 func_009969ac(s32);
extern s32 data_00c9f3a8;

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
