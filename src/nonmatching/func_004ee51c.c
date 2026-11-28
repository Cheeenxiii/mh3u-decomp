/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b70b84;

void func_004ee51c(u8 *arg0, s32 arg1) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70b84;
    (*(s8 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
}
