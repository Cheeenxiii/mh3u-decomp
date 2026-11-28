/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b6be30;

void init_00178c8c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6be30;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)((arg0 + 8)) + 4)) = -1;
    (*(s8 *)((u8 *)(arg0) + 0x10)) = 0;
}
