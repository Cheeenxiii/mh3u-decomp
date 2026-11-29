/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005bf228(s32, s32, u8 *, s32 *);
s32 func_008a6254(u8 *, u16, s32, s32);
s32 func_008a62b4(u8 *, s32 *, s32);
s32 func_008e7394(u8 *, s32);
s32 func_008efdb0(u8 *, s32);
s32 func_008fa274(u8 *);
s32 func_008fa314(u8 *, s32, s32, s32);
s32 func_008fb45c(u8 *);
s32 func_00908f1c(u8 *);
s32 func_00a39894(u8 *);
s32 uPlayer_calcMotionFrame(u8 *);
s32 uPlayer_requestMotionCalc(u8 *, s32, s32, s32);
extern s32 data_00c1bff8;
extern s32 data_00c8a4d8;
extern s32 data_00c8a608;

void func_008abb9c(u8 *arg0) {
    s32 sp0;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r4;

    func_008e7394(arg0, 2);
    func_008efdb0(arg0, 2);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r4 = arg0 + 0xC00;
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 7));
    switch (temp_r1) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            uPlayer_requestMotionCalc(arg0, 7, 2, 0);
        } else {
            if ((func_00a39894(arg0) != 0) && ((func_00908f1c(arg0), ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x6A8)) == 0)) || (func_005bf228(data_00c1bff8, 1, arg0, &sp0) == 0))) {
                uPlayer_requestMotionCalc(arg0, 7, 3, 0);
                return;
            }
            return;
        }
        break;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        func_008a6254(arg0, *(&data_00c8a4d8 + (((*(u16 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x15C))) + 0x190)) & 1) * 2)), 2, 0);
        uPlayer_calcMotionFrame(arg0);
        func_008fa314(arg0, 0, 0, 1);
        func_008fa274(arg0);
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x15C))) + 0x58)) = 0;
        func_008a62b4(arg0, &data_00c8a608, 0);
        return;
    }
}
