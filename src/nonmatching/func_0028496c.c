/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_0028496c(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 v;

    v = arg1;
    p = arg0;
    func_0022d080();
    (*(s32 *)((u8 *)(p) + 0x74)) = v;
    release_0022d104(p);
}
