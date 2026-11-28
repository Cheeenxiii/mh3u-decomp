#include "types.h"

s32 func_00167cd0(s32);
s32 func_005c76e4(s32);
s32 func_0063f788(s32);
extern s32 data_00c1bff8;
extern s32 data_00c42538;
extern s32 data_00ca8920;

void func_005909a4(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x134)) == 1) {
        func_005c76e4(data_00c1bff8);
        func_00167cd0(data_00ca8920);
        func_0063f788(data_00c42538);
        (*(u8 *)((u8 *)(arg0) + 0x134)) = 2U;
    }
}
