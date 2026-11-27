#include "types.h"

s32 func_0010a060(s32);
s32 func_0010a0c4();
extern s32 data_00ca8cf8;

void func_00508ea4(void) {
    (*(s8 *)((u8 *)(&data_00ca8cf8) + 1)) = 0;
    func_0010a060(1);
    func_0010a0c4();
}
