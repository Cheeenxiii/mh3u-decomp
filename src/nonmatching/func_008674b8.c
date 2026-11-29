/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00105dc4(u8 *);
s32 func_006239bc(s32);
s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);
s32 updateLoadingTimer(u8 *);
extern s32 data_00ca8794;
extern u8 *data_00ca87d8;

void func_008674b8(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;

    if (((*(u8 *)((u8 *)(data_00ca87d8) + 0x54)) == 0) && ((*(u8 *)((u8 *)(arg0) + 0x197)) == 0)) {
        func_006239bc(data_00ca8794);
        (*(u8 *)((u8 *)(arg0) + 0x197)) = 1U;
    }
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x158));
    if (temp_r0 != NULL) {
        if (((*(s32 (**)())((u8 *)(*temp_r0) + 0x44))() != 0) && (temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x138)), (temp_r0_2 != NULL)) && ((*(s32 *)((u8 *)(temp_r0_2) + 4)) != 0)) {
            temp_r5 = (*(void **)((u8 *)(temp_r0_2) + 8));
            uMovie_Player_AsyncReader_release(temp_r5);
            (*(s8 *)((u8 *)(temp_r5) + 0x78)) = 0;
            if ((*(u8 *)((u8 *)(temp_r5) + 0x79)) != 0) {
                (*(u8 *)((u8 *)(temp_r5) + 0x79)) = 0U;
                uMovie_Player_AsyncReader_release_0010a724(temp_r5);
                func_00105dc4(temp_r5 + 0x7C);
            } else {
                uMovie_Player_AsyncReader_release_0010a724(temp_r5);
            }
        }
        temp_r5_2 = (*(void **)((u8 *)(arg0) + 0x1A4));
        if ((temp_r5_2 != NULL) && ((*(u8 *)((u8 *)(temp_r5_2) + 0x114)) != 0)) {
            if ((s32) (*(s32 *)((u8 *)(temp_r5_2) + 0x88)) >= 0) {
                temp_r6 = (*(void **)((u8 *)(temp_r5_2) + 0x84));
                uMovie_Player_AsyncReader_release(temp_r6);
                (*(s8 *)((u8 *)(temp_r6) + 0x78)) = 0;
                if ((*(u8 *)((u8 *)(temp_r6) + 0x79)) != 0) {
                    (*(u8 *)((u8 *)(temp_r6) + 0x79)) = 0U;
                    uMovie_Player_AsyncReader_release_0010a724(temp_r6);
                    func_00105dc4(temp_r6 + 0x7C);
                } else {
                    uMovie_Player_AsyncReader_release_0010a724(temp_r6);
                }
            }
            temp_r5_3 = (*(void **)((u8 *)(temp_r5_2) + 0x14));
            uMovie_Player_AsyncReader_release(temp_r5_3);
            (*(s8 *)((u8 *)(temp_r5_3) + 0x78)) = 0;
            if ((*(u8 *)((u8 *)(temp_r5_3) + 0x79)) != 0) {
                (*(u8 *)((u8 *)(temp_r5_3) + 0x79)) = 0U;
                uMovie_Player_AsyncReader_release_0010a724(temp_r5_3);
                func_00105dc4(temp_r5_3 + 0x7C);
            } else {
                uMovie_Player_AsyncReader_release_0010a724(temp_r5_3);
            }
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x190)) == 3) {
            updateLoadingTimer(arg0);
        }
    }
    (*(s32 *)((u8 *)(arg0) + 0x190)) = 0;
}
