/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00232194(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x5C)) = 1;
    (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x28))) + 0x1C))();
    (*(s32 *)((u8 *)(arg0) + 0x44)) = 8;
}
