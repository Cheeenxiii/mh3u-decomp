#include "types.h"

s32 setString_00535ba4(u8 *, s32, s32);
s32 uID_vf53();
extern void **data_00c406a0;

void uIDCommonMixlist_vf53(u8 *arg0) {
    uID_vf53();
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x248)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x171));
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x244)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x173));
}
