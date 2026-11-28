/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 calcWorldMatrix_005354b8(s32, u8 *, s32);
extern s32 data_00d693e8;

void func_00535d9c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00d693e8) + 0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00d693e8) + 4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(&data_00d693e8) + 8));
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) (*(s32 *)((u8 *)(&data_00d693e8) + 0xC));
    calcWorldMatrix_005354b8(arg1, arg0, 0);
}
