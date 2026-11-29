/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 ScopedLock_ctor_004f6678(s32 *, s32 *);
s32 ScopedLock_dtor_004f66e4(s32 *);
extern s32 data_00d9519c;

void func_004f0598(u8 *arg0, s32 arg1) {
    s32 sp0;

    ScopedLock_ctor_004f6678(&sp0, &data_00d9519c);
    (*(s32 *)((u8 *)(arg0) + 0xC)) = arg1;
    ScopedLock_dtor_004f66e4(&sp0);
}
