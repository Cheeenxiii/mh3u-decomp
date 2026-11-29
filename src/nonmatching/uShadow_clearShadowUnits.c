/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearShadowUnits */
#include "types.h"

s32 func_0022d080(u8 *);
s32 func_00939220(u8 *);
s32 release_0022d104(u8 *);
s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *, s32);
void uShadow_vf35(u8 *arg0);

void uShadow_clearShadowUnits(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r1_6;
    u32 temp_r6_3;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1_2;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r8_3;
    u8 *temp_sl;
    u8 *temp_sl_2;

    (*(s32 *)((u8 *)(arg0) + 0x24)) = (s32)(arg1 + 0x5C);
    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    func_00939220(arg0);
    func_0022d080(arg0);
    var_r4 = 0;
    do {
        func_0022d080(arg0);
        if (var_r4 < 8U) {
            temp_r6 = arg0 + (var_r4 * 0xC);
            temp_r6_2 = temp_r6 + 0x650;
            if ((*(u8 *)((u8 *)(temp_r6) + 0x650)) != 0) {
                (*(u8 *)((u8 *)(temp_r6) + 0x650)) = 0U;
                (*(s8 *)((u8 *)(temp_r6_2) + 1)) = 0;
                temp_sl = (*(void **)((u8 *)(arg0) + 0x80));
                if (temp_sl != NULL) {
                    temp_r8 = (*(u32 *)((u8 *)(temp_r6_2) + 4));
                    if (temp_r8 < 8U) {
                        uMovie_Player_AsyncReader_release(temp_sl);
                        temp_r0 = temp_sl + (temp_r8 * 0x810);
                        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x65C)) | (*(s32 *)((u8 *)(temp_r0) + 0x658));
                        if (temp_r1 != 0) {
                            (*(s32 *)((u8 *)(temp_r0) + 0x658)) = 0;
                            (*(s32 *)((u8 *)(temp_r0) + 0xE60)) = 0;
                            (*(s32 *)((u8 *)(temp_r0) + 0x65C)) = 0;
                        }
                        uMovie_Player_AsyncReader_release_0010a724(temp_sl, temp_r1);
                    }
                }
                (*(u32 *)((u8 *)(temp_r6_2) + 4)) = -1U;
                temp_sl_2 = (*(void **)((u8 *)(arg0) + 0x84));
                if (temp_sl_2 != NULL) {
                    temp_r8_2 = (*(u32 *)((u8 *)(temp_r6_2) + 8));
                    if (temp_r8_2 < 7U) {
                        uMovie_Player_AsyncReader_release(temp_sl_2);
                        temp_r0_2 = temp_sl_2 + (temp_r8_2 * 0x810);
                        temp_r1_2 = temp_r0_2 + 0x400;
                        temp_r1_3 = (*(s32 *)((u8 *)(temp_r1_2) + 0x258)) | (*(s32 *)((u8 *)((temp_r1_2 + 0x258)) + 4));
                        if (temp_r1_3 != 0) {
                            (*(s32 *)((u8 *)(temp_r0_2) + 0x658)) = 0;
                            (*(s32 *)((u8 *)(temp_r0_2) + 0xE60)) = 0;
                            (*(s32 *)((u8 *)(temp_r0_2) + 0x65C)) = 0;
                        }
                        uMovie_Player_AsyncReader_release_0010a724(temp_sl_2, temp_r1_3);
                    }
                }
                (*(u32 *)((u8 *)(temp_r6_2) + 8)) = -1U;
            }
        }
        release_0022d104(arg0);
        var_r4 += 1;
    } while ((s32)var_r4 < 8);
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x84));
    if (temp_r0_3 != NULL) {
        (*(s8 *)((u8 *)(temp_r0_3) + 0x78)) = 0;
        temp_r0_4 = (*(void **)((u8 *)(arg0) + 0x84));
        if (temp_r0_4 != NULL) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_4) + 0))) + 4))();
            (*(void **)((u8 *)(arg0) + 0x84)) = NULL;
        }
    }
    temp_r4 = arg0 + 0x6B0;
    if ((*(u8 *)((u8 *)(arg0) + 0x6B0)) != 0) {
        (*(u8 *)((u8 *)(arg0) + 0x6B0)) = 0U;
        (*(s8 *)((u8 *)(temp_r4) + 1)) = 0;
        temp_r8_3 = (*(void **)((u8 *)(arg0) + 0x80));
        if (temp_r8_3 != NULL) {
            temp_r6_3 = (*(u32 *)((u8 *)(temp_r4) + 4));
            if (temp_r6_3 < 8U) {
                uMovie_Player_AsyncReader_release(temp_r8_3);
                temp_r1_4 = temp_r8_3 + (temp_r6_3 * 0x810);
                temp_r1_6 = (*(s32 *)((u8 *)(temp_r1_4) + 0x65C)) | (*(s32 *)((u8 *)(temp_r1_4) + 0x658));
                if (temp_r1_6 != 0) {
                    (*(s32 *)((u8 *)(temp_r1_4) + 0xE60)) = 0;
                    temp_r1_5 = temp_r1_4 + 0x400;
                    (*(s32 *)((u8 *)(temp_r1_5) + 0x258)) = 0;
                    (*(s32 *)((u8 *)((temp_r1_5 + 0x258)) + 4)) = 0;
                }
                uMovie_Player_AsyncReader_release_0010a724(temp_r8_3, temp_r1_6);
            }
        }
        (*(u32 *)((u8 *)(temp_r4) + 4)) = -1U;
        (*(s32 *)((u8 *)(temp_r4) + 8)) = -1;
    }
    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x80));
    if (temp_r0_5 != NULL) {
        (*(s8 *)((u8 *)(temp_r0_5) + 0x78)) = 0;
        temp_r0_6 = (*(void **)((u8 *)(arg0) + 0x80));
        if (temp_r0_6 != NULL) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_6) + 0))) + 4))();
            (*(void **)((u8 *)(arg0) + 0x80)) = NULL;
        }
    }
    release_0022d104(arg0);
    uShadow_vf35(arg0);
}
