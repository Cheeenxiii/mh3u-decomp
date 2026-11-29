/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c43360;

void func_003d69d8(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x5D0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x5D4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x5DC)) = (s32) (*(s32 *)((u8 *)(data_00c43360) + 0x34));
}
