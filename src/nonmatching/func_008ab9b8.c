/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

s32 func_0063c804(s32, u8 *, s32, s32);
s32 func_008a6254(u8 *, s32);
s32 func_008d5810(u8 *, u16, s32);
s32 func_008e7394(u8 *, s32);
s32 func_008eb3e4(u8 *, s32);
s32 func_008efdb0(u8 *, s32);
s32 func_008fa274(u8 *);
s32 func_008fa314(u8 *, s32, s32, s32);
s32 func_008fb45c(u8 *);
s32 func_00a39894(u8 *);
s32 uPlayerTest_getJointIndex(u8 *, s32);
s32 uPlayer_calcMotionFrame(u8 *);
s32 uPlayer_requestMotionCalc(u8 *, s32, s32, s32);
s32 uPlayer_setJointPos(u8 *, s32);
extern s32 data_00c42538;

/* name: updatePlayer */
void func_008ab9b8(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 temp_r1;

    func_008e7394(arg0, 2);
    func_008efdb0(arg0, 2);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 7));
    if (temp_r1 == 0) {
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        if (arg1 != 0) {
            func_008a6254(arg0, 0x11A);
            func_008fa314(arg0, 2, 0, 1);
        } else {
            func_008a6254(arg0, 0xF6);
            func_008fa314(arg0, 0, 0, 1);
        }
        uPlayer_calcMotionFrame(arg0);
        func_008fa274(arg0);
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x58)) = 0;
    } else if (temp_r1 == 1) {
        if (func_008fb45c(arg0) != 0) {
            if (func_00a39894(arg0) == 0) {
                temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                (*(u8 *)((u8 *)(temp_r0) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 7)) + 1);
                if (arg1 != 0) {
                    uPlayer_requestMotionCalc(arg0, 0xFA, 2, 0);
                    return;
                }
                uPlayer_requestMotionCalc(arg0, 0xF1, 2, 0);
                return;
            }
            if (arg1 != 0) {
                if (uPlayerTest_getJointIndex(arg0, 0xAF) > 0) {
                    uPlayer_requestMotionCalc(arg0, 7, 0xA, 0);
                    return;
                }
                uPlayer_requestMotionCalc(arg0, 7, 9, 0);
                return;
            }
            uPlayer_requestMotionCalc(arg0, 7, 2, 0);
            return;
        }
        if (func_008eb3e4(arg0, 0) != 0) {
            func_008d5810(arg0, (*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x564)), -1);
            func_0063c804(data_00c42538, arg0, 0x10, 2);
            return;
        }
    }
}
