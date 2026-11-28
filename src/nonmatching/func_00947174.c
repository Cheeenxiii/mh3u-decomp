/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 func_009398c0(s32 *);

void func_00947174(s32 *arg0, s32 arg1) {
    s32 *p;
    *arg0 = arg1;
    p = arg0 + 2;
    forEachReverse((u8 *)p, (s32 *)0xb76398, 0x78, 0x20);
    func_009398c0(arg0);
}
