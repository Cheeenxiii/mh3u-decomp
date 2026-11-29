/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 ScopedLock_ctor_004f6678(s32 *, s32 *);
s32 ScopedLock_dtor_004f66e4(s32 *);
s32 func_00a2b2a0(s32 *);
extern s32 data_00d9519c;
extern s32 data_00d951cc;

s32 func_004f04ec(void) {
    s32 sp4;
    s32 temp_r4;

    ScopedLock_ctor_004f6678(&sp4, &data_00d9519c);
    temp_r4 = func_00a2b2a0(&data_00d951cc);
    ScopedLock_dtor_004f66e4(&sp4);
    return temp_r4;
}
