#include "types.h"

extern s32 data_00ca8bf8;

void func_00109dc4(void) {
    (*(s8 *)((u8 *)(&data_00ca8bf8) + 0xB)) = 0;
}

void func_00109dd8(void) {
    (*(s8 *)((u8 *)(&data_00ca8bf8) + 0xD)) = 1;
}
