/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 forEachReverse(u8 *, s32 *, s32);
s32 func_009398c0(u8 *);
extern s32 data_00b7629c;
extern s32 func_0093ebe4;

void func_009451b0(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    (*(s32 **)((u8 *)(arg0) + 0x10)) = &data_00b7629c;
    forEachReverse(arg0 + 0x10 + 8, &func_0093ebe4, 8);
    func_009398c0(arg0);
}
