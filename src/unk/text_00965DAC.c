#include "types.h"

extern void func_0096060c(void *a, s32 b, s32 c, void *d, void *p, s32 z, s32 n, s32 m, s32 z1, s32 z2);

void func_00965dac(s32 arg0, s32 arg1) {
    (*(s32 *)((u8 *)((arg0 + 0x9800)) + 0xb4)) = arg1;
}

void func_00965dbc(void *self, void *b, s32 c) {
    func_0096060c(self, 0, -1, b, &c, 0, 6, 7, 0, 0);
}

void func_00965e00(void)
{
}
