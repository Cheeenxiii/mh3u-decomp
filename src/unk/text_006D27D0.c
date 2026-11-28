#include "types.h"

s32 func_0082d1cc(u8 *);
s32 func_008345f8(u8 *, s32);
s32 uEnemy_startRoar(u8 *, s32, s32, s32, s32);
s32 func_0083cbf4(u8 *);
s32 func_0083d18c();
s32 func_00844a38(u8 *, s32, s32);

void updateState_006d27d0(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    if (arg1 == 0) {
        func_0083d18c();
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1A48));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r1) {
    case 1:
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        uEnemy_startRoar(arg0, 0xC9, 6, 0, 1);
        func_00844a38(arg0, 0, 0x3D);
        if (arg1 == 1) {
            func_008345f8(arg0, 0x3E8);
            return;
        }
        break;
    }
}
