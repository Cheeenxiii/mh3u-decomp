/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 forEachReverse(u8 *, s32 *, s32);
s32 func_009398c0(u8 *);
extern s32 data_00b76164;
extern s32 data_00b7629c;
extern s32 func_0093ebe4;

void func_00945690(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    temp_r0 = arg0 + 8;
    (*(s32 **)((u8 *)(arg0) + 8)) = &data_00b76164;
    (*(s32 **)((u8 *)(temp_r0) + 0x10)) = &data_00b7629c;
    forEachReverse(temp_r0 + 0x10 + 8, &func_0093ebe4, 8);
    func_009398c0(arg0);
}
