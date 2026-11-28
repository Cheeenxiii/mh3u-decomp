/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b71040;

void func_004f53a4(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71040;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 1;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
}
