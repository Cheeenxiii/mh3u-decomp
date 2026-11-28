/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00190bdc(s32);
s32 countActiveSlots(s32);
s32 func_00191f5c(s32, s32);
s32 func_0062f688(s32);
s32 func_00641bb8(s32);
extern u8 *data_00c3b978;
extern s32 data_00c409d0;
extern s32 data_00c42554;

void func_00191220(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = data_00c3b978 + 0x138;
    (*(s8 *)((u8 *)(data_00c3b978) + 0x380)) = 0;
    func_00190bdc(arg0);
    (*(s32 *)((u8 *)(temp_r4) + 0x6C)) = 1;
    func_00641bb8(data_00c42554);
    if (func_0062f688(data_00c409d0) != 0) {
        (*(s8 *)((u8 *)(temp_r4) + 0xEA)) = 0;
    }
    countActiveSlots(arg0);
    func_00191f5c(arg0, 1);
}
