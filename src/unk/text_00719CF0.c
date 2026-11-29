#include "types.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
f32 func_00844a40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0082d1cc(u8 *);

void func_00719cf0(u8 *arg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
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
        func_0082fe88((s32) arg0, 0);
        func_00828828((s32) arg0, (u8 *)0x50, 0xA, NULL);
        func_00844a40((s32) arg0, 0, 1, 8);
        func_00844a40((s32) arg0, 1, 2, 0x10);
        return;
    }
}
