/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0057a154();
s32 func_0057a8f8(s32);
s32 pushElement_00989bfc(s32, s32);
extern u8 *data_00ca87f8;
extern s32 data_00ca8944;

void release_00566278(u8 *arg0) {
    u8 temp_r0;
    void **temp_r0_2;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0x11));
    if ((temp_r0 != 2) && (temp_r0 != 3)) {

    } else if ((*(s32 *)((u8 *)(arg0) + 0x24)) != 0) {
        func_0057a8f8((*(s32 *)((u8 *)(arg0) + 0x28)));
        pushElement_00989bfc(data_00ca8944, (*(s32 *)((u8 *)(arg0) + 0x28)));
        if ((*(s32 *)((u8 *)(arg0) + 0x28)) != 0) {
            func_0057a154();
            (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
        }
        temp_r0_2 = (*(void ***)((u8 *)(data_00ca87f8) + 0xC));
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0x24)));
        (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
}
