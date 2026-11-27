#include "types.h"

s32 func_00507394();
extern s32 data_00d8c560;

void func_00ac241c(void) {
loop_1:
    if ((*(u8 *)((u8 *)(&data_00d8c560) + 0x11)) != 0) {
        func_00507394();
        goto loop_1;
    }
}
