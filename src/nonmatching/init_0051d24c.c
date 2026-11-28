/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b71528;
extern s32 data_00ca8618;

void init_0051d24c(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71528;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x30)) = (s32) (*(s32 *)((u8 *)(&data_00ca8618) + 0));
    (*(s32 *)((u8 *)(arg0) + 0x34)) = (s32) (*(s32 *)((u8 *)(&data_00ca8618) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x38)) = (s32) (*(s32 *)((u8 *)(&data_00ca8618) + 0));
    (*(s32 *)((u8 *)(arg0) + 0x3C)) = (s32) (*(s32 *)((u8 *)(&data_00ca8618) + 4));
    (*(s16 *)((u8 *)(arg0) + 0x40)) = 0x14;
}
