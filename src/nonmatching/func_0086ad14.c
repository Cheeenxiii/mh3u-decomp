/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010951c(s32, s32);
s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

void func_0086ad14(u8 *arg0) {
    s8 temp_r6;
    s8 temp_r6_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;

    if ((*(u8 *)((u8 *)(arg0) + 0x114)) != 0) {
        temp_r5 = (*(void **)((u8 *)(arg0) + 0x14));
        uMovie_Player_AsyncReader_release(temp_r5);
        (*(s8 *)((u8 *)(temp_r5) + 0x78)) = 1;
        uMovie_Player_AsyncReader_release_0010a724(temp_r5);
loop_2:
        temp_r5_2 = (*(void **)((u8 *)(arg0) + 0x14));
        uMovie_Player_AsyncReader_release(temp_r5_2);
        temp_r6 = (*(s8 *)((u8 *)(temp_r5_2) + 0x79));
        uMovie_Player_AsyncReader_release_0010a724(temp_r5_2);
        if (temp_r6 == 0) {
            func_0010951c(0xF4240, 0);
            goto loop_2;
        }
        if ((s32) (*(s32 *)((u8 *)(arg0) + 0x88)) >= 0) {
            temp_r5_3 = (*(void **)((u8 *)(arg0) + 0x84));
            uMovie_Player_AsyncReader_release(temp_r5_3);
            (*(s8 *)((u8 *)(temp_r5_3) + 0x78)) = 1;
            uMovie_Player_AsyncReader_release_0010a724(temp_r5_3);
loop_5:
            temp_r5_4 = (*(void **)((u8 *)(arg0) + 0x84));
            uMovie_Player_AsyncReader_release(temp_r5_4);
            temp_r6_2 = (*(s8 *)((u8 *)(temp_r5_4) + 0x79));
            uMovie_Player_AsyncReader_release_0010a724(temp_r5_4);
            if (temp_r6_2 == 0) {
                func_0010951c(0xF4240, 0);
                goto loop_5;
            }
        }
    }
}
