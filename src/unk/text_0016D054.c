#include "types.h"

extern s32 data_00b3c1e4;
extern void addUniqueNode(s32, s32, s32, s32, s32, s32);

s32 func_0016d054(void) {
    return data_00b3c1e4;
}

void func_0016d064(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    addUniqueNode(a0 + 0x70, a1, a2, a3, a4, a5);
}
