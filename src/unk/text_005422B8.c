#include "types.h"

s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);
s32 func_004ed59c();

void func_005422b8(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0xD8;
    uMovie_Player_AsyncReader_release(temp_r4);
    if ((*(u8 *)(temp_r4 + 0x7D) == 0) && (*(u8 *)(temp_r4 + 0x7C) == 0)) {

    } else {
        *(u8 *)(temp_r4 + 0x7D) = 0U;
        *(u8 *)(temp_r4 + 0x7C) = 0U;
        func_004ed59c();
    }
    uMovie_Player_AsyncReader_release_0010a724(temp_r4);
}
