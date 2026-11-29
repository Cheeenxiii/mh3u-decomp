#include "types.h"

f32 func_0082fe88(s32 arg0, s32 arg1);
f32 func_00833b2c(u8 *arg0, f32 farg0);
void func_00833d88(u8 *self, f32 farg0);
void func_00839968(u8 *self);
void func_0083b424(s32 arg0);
f32 func_0083c6e0(u8 *self, u8 *arg1);
s32 func_0083cbf4(u8 *arg0);
void func_0083cbfc(u8 *self, f32 farg0);
void func_0084dc84(s32 arg0, s32 arg1, s32 arg2);
f32 func_008526e8(u8 *self);
s32 uEnemy_startRoar();
extern u8 data_00c5fea8;

void func_0077ba48(u8 *arg0_in, s32 arg1, s32 arg2, s32 arg3) { u8 * arg0 = arg0_in;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r1) {
    case 1:
        func_00833b2c(arg0, func_0083c6e0(arg0, &data_00c5fea8));
        if (func_0083cbf4(arg0) != 0) {
            func_00833d88(arg0, func_008526e8(arg0));
            func_0082fe88((s32) arg0, 4);
            func_0084dc84((s32) arg0, 6, 9);
            func_0083b424((s32) arg0);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_0082fe88((s32) arg0, 4);
        uEnemy_startRoar((s32) arg0, 2, 0x1E, 0, /* extra? */ 1);
        func_00833d88(arg0, 630.0f);
        func_00839968(arg0);
        if (arg1 == 1) {
            func_0083cbfc(arg0, 2.0f);
            return;
        }
        break;
    }
}
