/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b740(u8 *);
s32 func_004e4f9c(u8 *);
void func_009967c4(u8 *);

void func_009960a4(u8 *arg0) {
    u8 *p;
    s32 z;

    z = 0;
    p = arg0 + 0x168;
    func_009967c4(arg0);
    func_0010b740(p);
    *(s8 *)(arg0 + 0x148) = z;
    func_004e4f9c(p);
    func_0010b740(p);
    *(s32 *)(arg0 + 0x14C) = z;
    func_004e4f9c(p);
}
