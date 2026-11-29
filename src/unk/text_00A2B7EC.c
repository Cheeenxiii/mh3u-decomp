#include "types.h"

s32 **setRange(s32 *, s32, s32);
s32 func_00a2b6a8(s32 *);
extern s32 data_00b71270;

void func_00a2b7ec(u8 *arg0) {
    struct { s32 a, b; } sp0;

    *setRange((void *)&sp0, (*(s32 *)((u8 *)(arg0) + 4)), 0) = &data_00b71270;
    func_00a2b6a8((void *)&sp0);
}
