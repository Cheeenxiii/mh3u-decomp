/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004eefb4(s32 *, u8 *, s32, s32);
s32 func_004f6678(s32 *, s32 *);
s32 func_004f66e4(s32 *);
extern s32 data_00b70d34;
extern s32 data_00d9519c;
extern s32 data_00d951cc;

u8 *func_004f05cc(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70d34;
    func_004f6678(&sp0, &data_00d9519c);
    (*(s8 *)((u8 *)(arg0) + 0x10)) = 0;
    if (func_004eefb4(&data_00d951cc, arg0, arg1, arg2) != 0) {
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
        (*(s32 *)((u8 *)(arg0) + 8)) = arg1;
        (*(s32 *)((u8 *)(arg0) + 4)) = arg2;
        (*(s8 *)((u8 *)(arg0) + 0x10)) = 1;
    }
    func_004f66e4(&sp0);
    return arg0;
}
