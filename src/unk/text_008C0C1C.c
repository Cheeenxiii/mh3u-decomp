#include "types.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
void func_008cd8c0(u8 *self, s32 arg1, s32 arg2, s32 arg3);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
extern s32 data_00c780ac;
extern s32 data_00c780ec;

void func_008c0c1c(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 7));
    switch (temp_r1) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008cd8c0(arg0, 0, 4, 0);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        func_008fa314(arg0, 0, 1, 0);
        if (arg1 != 0) {
            func_008a6254(arg0, 0x4C7, 2, 0);
            func_008a62b4(arg0, (s32) &data_00c780ec, 0);
            return;
        }
        func_008a6254(arg0, 0x4C5, 2, 0);
        func_008a62b4(arg0, (s32) &data_00c780ac, 0);
        return;
    }
}
