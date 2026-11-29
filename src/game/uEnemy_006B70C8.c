#include "types.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
s32 func_008357b0(s32 arg0, s32 arg1);
void func_0083d18c(s32 arg0);
void func_00844124(u8 *self, f32 farg0);
void func_008441c8(s32 arg0);
f32 func_00852324(u8 *self);
f32 func_00858b6c(s32 arg0);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
void func_006b70c8(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    if ((arg1 != 1) && (arg1 != 2)) {

    } else {
        func_0083d18c(arg0);
        func_008441c8(arg0);
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1A48));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r1) {
    case 1:
        if (func_008357b0(arg0, 0x200) != 0) goto vg1; vg1b:;
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_00844124((u8 *) arg0, func_00852324((u8 *) arg0));
        func_00828828(arg0, (u8 *)0x1B, 6, NULL);
        return;
    }
 return; vg1: { {
            if (arg1 != 2) {
                func_00858b6c(arg0);
                return;
            }
            setState_0082a06c((u8 *) arg0, 7, 0x33);
            return;
        } } goto vg1b; }
