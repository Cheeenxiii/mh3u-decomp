/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010951c(s32, s32);
s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

void func_00866830(u8 *arg0) {
    u8 *temp_r4;

    if (*(s32 *)(arg0 + 4) != 0) {
        temp_r4 = *(void **)(arg0 + 8);
        uMovie_Player_AsyncReader_release(temp_r4);
        *(s8 *)(temp_r4 + 0x78) = 1;
        uMovie_Player_AsyncReader_release_0010a724(temp_r4);
        do {
            temp_r4 = *(void **)(arg0 + 8);
            uMovie_Player_AsyncReader_release(temp_r4);
            if (*(s8 *)(temp_r4 + 0x79) != 0) {
                break;
            }
            uMovie_Player_AsyncReader_release_0010a724(temp_r4);
            func_0010951c(0xF4240, 0);
        } while (1);
    }
}
