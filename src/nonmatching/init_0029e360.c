/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b67cf0;
extern s32 data_00b6d3b8;

void init_0029e360(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6d3b8;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0xC)) = &data_00b67cf0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x18)) = 1;
}
