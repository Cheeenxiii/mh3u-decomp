#include "types.h"

s32 func_00309ce0();
extern s32 data_00ca8598;

void func_0041d1a4(u8 *arg0) {
    func_00309ce0();
    (*(s32 *)((u8 *)(arg0) + 0x358)) = (s32) (*(s32 *)((u8 *)(&data_00ca8598) + 0));
    (*(s32 *)((u8 *)(arg0) + 0x35C)) = (s32) (*(s32 *)((u8 *)(&data_00ca8598) + 4));
}
