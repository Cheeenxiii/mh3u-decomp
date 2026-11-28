/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00872e5c();
s32 func_00872edc(u8 *);

void func_00884a1c(u8 *arg0, s8 arg1) {
    s8 v;
    u8 *p;

    v = arg1;
    p = arg0;
    func_00872e5c();
    p[0x2C] = v;
    func_00872edc(p);
}
