#include "types.h"

void fatalPrintf_00107298(u8 *self, u8 *arg1);
s32 func_004fdfb0(s32 arg0, s32 arg1, s32 arg2);
f32 func_004ff720(u8 *arg0, f32 farg0);
void func_00501550(u8 *arg0, s32 arg1);
void func_00501c6c(u8 *arg0, s32 arg1);
void func_00501c8c(u8 *arg0, s32 arg1);
f32 func_00501f04(u8 *arg0, s32 arg1);
void func_00502270(u8 *arg0, f32 farg0);
s32 func_0096b40c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 setCount(s32, s32);
extern s32 data_00b346a8;
extern u8 data_00b34838;
extern u8 data_00b34860;
extern s32 data_00ca894c;
extern u8 data_00d932f8;

void func_0086a0e0(u8 *arg0) {
    s32 temp_r0;

    if (((s32) (*(s32 *)((u8 *)(arg0) + 0x88)) >= 0) && ((*(s32 *)((u8 *)(arg0) + 0xC8)) == 0)) {
        temp_r0 = func_004fdfb0(0x7FFF, 0, 0);
        (*(s32 *)((u8 *)(arg0) + 0xC8)) = temp_r0;
        if (temp_r0 != 0) {
            (*(f32 *)((u8 *)(arg0) + 0xCC)) = 0.5f;
            (*(f32 *)((u8 *)(arg0) + 0xD0)) = 0.5f;
            func_00501c6c((u8 *) temp_r0, (*(s32 *)((u8 *)(arg0) + 0x98)));
            func_00501c8c((u8 *) (*(s32 *)((u8 *)(arg0) + 0xC8)), 1);
            func_00501550((u8 *) (*(s32 *)((u8 *)(arg0) + 0xC8)), (s32) (arg0 + 0xCC));
            func_00502270((u8 *) (*(s32 *)((u8 *)(arg0) + 0xC8)), (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0x188)));
            setCount((*(s32 *)((u8 *)(arg0) + 0xC8)), (*(s32 *)((u8 *)(arg0) + 0x94)));
            func_004ff720((u8 *) (*(s32 *)((u8 *)(arg0) + 0xC8)), 1.0f);
            func_00501f04((u8 *) (*(s32 *)((u8 *)(arg0) + 0xC8)), 1);
            if (func_0096b40c(data_00ca894c, (s32) arg0, (*(s32 *)((u8 *)(&data_00b346a8) + 0)), (*(s32 *)((u8 *)(&data_00b346a8) + 4))) == 0) {
                fatalPrintf_00107298(&data_00d932f8, &data_00b34860);
            }
        } else {
            fatalPrintf_00107298(&data_00d932f8, &data_00b34838);
        }
    }
}
