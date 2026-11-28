/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010bac8();
extern s32 data_00ca8bf8;

void func_0010a0a0(void) {
    if ((*(u8 *)((u8 *)(&data_00ca8bf8) + 0xF)) != 0) {
        (*(u8 *)((u8 *)(&data_00ca8bf8) + 0xF)) = 0U;
        func_0010bac8();
    }
}
