/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010560c(s32, s32);
s32 func_003e4040(u8 *);
extern s32 data_00b75460;

void func_00874d40(s32 **arg0) {
    s32 *p;
    s32 r;
    *arg0 = &data_00b75460;
    p = (s32 *)((u8 *)arg0 + 0x430);
    r = func_003e4040((u8 *)arg0 + 0x430);
    r = (r - 0x400) - 0x2C;
    func_0010560c(r, 0x400);
    p[-0xb] = r;
    p[-0xa] = r;
    *(s8 *)((u8 *)p - 0x24) = (s8)r;
    p[-8] = r;
    p[-7] = r;
    p[-6] = r;
    p[-5] = r;
    p[-4] = r;
    p[-3] = r;
    *(s8 *)((u8 *)p - 0x8) = (s8)r;
    p[-1] = 0;
}
