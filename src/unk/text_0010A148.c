#include "types.h"

extern s32 data_00ca8bf8;

u8 func_0010a148(void) {
    return (*(u8 *)((u8 *)(&data_00ca8bf8) + 6));
}

void func_0010a158(void) {
    (*(s8 *)((u8 *)(&data_00ca8bf8) + 6)) = 0;
}
