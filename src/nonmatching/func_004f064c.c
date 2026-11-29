/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f4198(s32 *, u8 *, s32, s32);
s32 ScopedLock_ctor_004f6678(s32 *, s32 *);
s32 ScopedLock_dtor_004f66e4(s32 *);
extern s32 data_00b70d34;
extern s32 data_00d9519c;
extern s32 data_00d951cc;

u8 *func_004f064c(u8 *arg0) {
    s32 sp4;

    sp4 = (s32)&data_00d9519c;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70d34;
    ScopedLock_ctor_004f6678(&sp4, &data_00d9519c);
    if ((*(u8 *)((u8 *)(arg0) + 0x10)) != 0) {
        func_004f4198(&data_00d951cc, arg0, (*(s32 *)((u8 *)(arg0) + 8)), (*(s32 *)((u8 *)(arg0) + 4)));
    }
    ScopedLock_dtor_004f66e4(&sp4);
    return arg0;
}
