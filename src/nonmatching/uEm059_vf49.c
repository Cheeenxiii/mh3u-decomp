/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005bdca4(s32, s16, u8);
extern s32 data_00c1bff8;

void uEm059_vf49(u8 *arg0) {
    u8 *temp_r0;

    if (((*(u8 *)((u8 *)(arg0) + 0x1F69)) != 0) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x134))(arg0) == 0)) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x1A48));
        func_005bdca4(data_00c1bff8, (*(s16 *)((u8 *)(temp_r0) + 0x1C)), (*(u8 *)((u8 *)(temp_r0) + 0xDB)));
        (*(s8 *)((u8 *)((arg0 + 0x1F00)) + 0x69)) = 0;
    }
}
