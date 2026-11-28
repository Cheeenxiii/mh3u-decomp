#include "types.h"

extern s32 data_00ca8bf8;

s8 func_0010a5ac(void) {
    return (*(s8 *)((u8 *)(&data_00ca8bf8) + 3));
}

void func_0010a5bc(void) {
    (*(s8 *)((u8 *)(&data_00ca8bf8) + 3)) = 1;
}
